// DEXNAV (owner, 1 December 2026): a key item, also opened with R on the
// field, that lists the wild POKéMON of the current map for each way of
// finding them, with level ranges, total chance, and SEEN/OWN marks.
// Everything it needs is allocated from the heap while the screen is open.
#include "global.h"
#include "gflib.h"
#include "task.h"
#include "menu.h"
#include "new_menu_helpers.h"
#include "scanline_effect.h"
#include "m4a.h"
#include "overworld.h"
#include "region_map.h"
#include "pokedex.h"
#include "pokemon.h"
#include "data.h"
#include "strings.h"
#include "wild_encounter.h"
#include "field_player_avatar.h"
#include "pokemon_icon.h"
#include "roamer.h"
#include "graphics.h"
#include "dexnav.h"
#include "constants/songs.h"
#include "constants/map_types.h"
#include "constants/maps.h"

// Same order as WILD_TABLE_* in wild_encounter.h
enum {
    DEXNAV_METHOD_LAND,
    DEXNAV_METHOD_WATER,
    DEXNAV_METHOD_ROCK_SMASH,
    DEXNAV_METHOD_OLD_ROD,
    DEXNAV_METHOD_GOOD_ROD,
    DEXNAV_METHOD_SUPER_ROD,
    DEXNAV_METHOD_COUNT
};

#define DEXNAV_MAX_ENTRIES  32 // more than one table holds, for the ALL FLOORS view (the Safari Zone has 27 in the grass)
#define DEXNAV_ROWS         6
#define DEXNAV_ROW_HEIGHT   21
#define DEXNAV_LIST_TOP     16 // pixels, where the list window starts
#define DEXNAV_NO_ICON      0xFF

enum {
    WIN_TITLE,
    WIN_LIST,
    WIN_FOOTER,
};

struct DexNavEntry
{
    u16 species;
    u8 minLevel;
    u8 maxLevel;
    u8 chance;
};

struct DexNavList
{
    struct DexNavEntry entries[DEXNAV_METHOD_COUNT][DEXNAV_MAX_ENTRIES];
    u8 numEntries[DEXNAV_METHOD_COUNT];
    u8 caught;
    u8 total;
};

struct DexNav
{
    MainCallback exitCallback;
    struct DexNavList floor; // this map
    struct DexNavList area;  // every map of this place (ALL FLOORS, SELECT)
    struct DexNavList temp;  // one map at a time while building the area
    u8 method;
    u8 scroll;
    u8 hasAny;
    u8 allFloors;
    u8 hasOtherFloors;
    u8 iconSpriteIds[DEXNAV_ROWS];
};

static EWRAM_DATA struct DexNav *sDexNav = NULL;

static void CB2_InitDexNav(void);
static void CB2_RunDexNav(void);
static void VBlankCB_DexNav(void);
static void Task_DexNav(u8 taskId);
static void DexNav_BuildEntries(void);
static void DexNav_PrintAll(void);
static u8 DexNav_GetNumRows(void);

static const u8 sText_Grass[] = _("GRASS");
static const u8 sText_Cave[] = _("CAVE");
static const u8 sText_Land[] = _("LAND");
static const u8 sText_Surfing[] = _("SURFING");
static const u8 sText_RockSmash[] = _("ROCK SMASH");
static const u8 sText_OldRod[] = _("OLD ROD");
static const u8 sText_GoodRod[] = _("GOOD ROD");
static const u8 sText_SuperRod[] = _("SUPER ROD");


static const u8 sText_NoWildMons[] = _("There are no wild POKéMON here.");
static const u8 sText_UpTo[] = _("UP TO ");
static const u8 sText_SelectAllFloors[] = _("SELECT: ALL FLOORS");
static const u8 sText_SelectThisFloor[] = _("SELECT: THIS FLOOR");
static const u8 sText_SelectAllAreas[] = _("SELECT: ALL AREAS"); // outdoors (the Safari Zone)
static const u8 sText_SelectThisArea[] = _("SELECT: THIS AREA");
static const u8 sText_AllFloorsTitle[] = _(" (ALL)");

static const u8 sText_RoamerHere[] = _("HERE!");

static const u8 sText_Floor_1F[] = _("1F");
static const u8 sText_Floor_B1F[] = _("B1F");
static const u8 sText_Floor_B2F[] = _("B2F");
static const u8 sText_Floor_2F[] = _("2F");
static const u8 sText_Floor_3F[] = _("3F");
static const u8 sText_Floor_4F[] = _("4F");
static const u8 sText_Floor_5F[] = _("5F");
static const u8 sText_Floor_6F[] = _("6F");
static const u8 sText_Floor_7F[] = _("7F");
static const u8 sText_Floor_B3F[] = _("B3F");
static const u8 sText_Floor_B4F[] = _("B4F");
static const u8 sText_Floor_CENTER[] = _("CENTER");
static const u8 sText_Floor_EAST[] = _("EAST");
static const u8 sText_Floor_NORTH[] = _("NORTH");
static const u8 sText_Floor_WEST[] = _("WEST");
static const u8 sText_Floor_SOUTH[] = _("SOUTH");
static const u8 sText_Floor_ENTRANCE[] = _("ENTRANCE");
static const u8 sText_Floor_BACK[] = _("BACK");
static const u8 sText_Floor_OUTSIDE[] = _("OUTSIDE");
static const u8 sText_Floor_RUBY_1F[] = _("RUBY 1F");
static const u8 sText_Floor_RUBY_B1F[] = _("RUBY B1F");
static const u8 sText_Floor_RUBY_B2F[] = _("RUBY B2F");
static const u8 sText_Floor_RUBY_B3F[] = _("RUBY B3F");
static const u8 sText_Floor_RUBY_B4F[] = _("RUBY B4F");
static const u8 sText_Floor_RUBY_B5F[] = _("RUBY B5F");
static const u8 sText_Floor_SUMMIT_1F[] = _("SUMMIT 1F");
static const u8 sText_Floor_SUMMIT_2F[] = _("SUMMIT 2F");
static const u8 sText_Floor_SUMMIT_3F[] = _("SUMMIT 3F");
static const u8 sText_Floor_SUMMIT[] = _("SUMMIT");

// Places split over several maps: the part shown after the place's name
static const struct {
    u16 map;
    const u8 *label;
} sFloorLabels[] = {
    {MAP_MT_MOON_1F, sText_Floor_1F},
    {MAP_MT_MOON_B1F, sText_Floor_B1F},
    {MAP_MT_MOON_B2F, sText_Floor_B2F},
    {MAP_ROCK_TUNNEL_1F, sText_Floor_1F},
    {MAP_ROCK_TUNNEL_B1F, sText_Floor_B1F},
    {MAP_VICTORY_ROAD_1F, sText_Floor_1F},
    {MAP_VICTORY_ROAD_2F, sText_Floor_2F},
    {MAP_VICTORY_ROAD_3F, sText_Floor_3F},
    {MAP_CERULEAN_CAVE_1F, sText_Floor_1F},
    {MAP_CERULEAN_CAVE_2F, sText_Floor_2F},
    {MAP_CERULEAN_CAVE_B1F, sText_Floor_B1F},
    {MAP_POKEMON_TOWER_3F, sText_Floor_3F},
    {MAP_POKEMON_TOWER_4F, sText_Floor_4F},
    {MAP_POKEMON_TOWER_5F, sText_Floor_5F},
    {MAP_POKEMON_TOWER_6F, sText_Floor_6F},
    {MAP_POKEMON_TOWER_7F, sText_Floor_7F},
    {MAP_POKEMON_MANSION_1F, sText_Floor_1F},
    {MAP_POKEMON_MANSION_2F, sText_Floor_2F},
    {MAP_POKEMON_MANSION_3F, sText_Floor_3F},
    {MAP_POKEMON_MANSION_B1F, sText_Floor_B1F},
    {MAP_SEAFOAM_ISLANDS_1F, sText_Floor_1F},
    {MAP_SEAFOAM_ISLANDS_B1F, sText_Floor_B1F},
    {MAP_SEAFOAM_ISLANDS_B2F, sText_Floor_B2F},
    {MAP_SEAFOAM_ISLANDS_B3F, sText_Floor_B3F},
    {MAP_SEAFOAM_ISLANDS_B4F, sText_Floor_B4F},
    {MAP_SAFARI_ZONE_CENTER, sText_Floor_CENTER},
    {MAP_SAFARI_ZONE_EAST, sText_Floor_EAST},
    {MAP_SAFARI_ZONE_NORTH, sText_Floor_NORTH},
    {MAP_SAFARI_ZONE_WEST, sText_Floor_WEST},
    {MAP_ROUTE21_NORTH, sText_Floor_NORTH},
    {MAP_ROUTE21_SOUTH, sText_Floor_SOUTH},
    {MAP_FOUR_ISLAND_ICEFALL_CAVE_ENTRANCE, sText_Floor_ENTRANCE},
    {MAP_FOUR_ISLAND_ICEFALL_CAVE_1F, sText_Floor_1F},
    {MAP_FOUR_ISLAND_ICEFALL_CAVE_B1F, sText_Floor_B1F},
    {MAP_FOUR_ISLAND_ICEFALL_CAVE_BACK, sText_Floor_BACK},
    {MAP_MT_EMBER_EXTERIOR, sText_Floor_OUTSIDE},
    {MAP_MT_EMBER_RUBY_PATH_1F, sText_Floor_RUBY_1F},
    {MAP_MT_EMBER_RUBY_PATH_B1F, sText_Floor_RUBY_B1F},
    {MAP_MT_EMBER_RUBY_PATH_B1F_STAIRS, sText_Floor_RUBY_B1F},
    {MAP_MT_EMBER_RUBY_PATH_B2F, sText_Floor_RUBY_B2F},
    {MAP_MT_EMBER_RUBY_PATH_B2F_STAIRS, sText_Floor_RUBY_B2F},
    {MAP_MT_EMBER_RUBY_PATH_B3F, sText_Floor_RUBY_B3F},
    {MAP_MT_EMBER_RUBY_PATH_B4F, sText_Floor_RUBY_B4F},
    {MAP_MT_EMBER_RUBY_PATH_B5F, sText_Floor_RUBY_B5F},
    {MAP_MT_EMBER_SUMMIT_PATH_1F, sText_Floor_SUMMIT_1F},
    {MAP_MT_EMBER_SUMMIT_PATH_2F, sText_Floor_SUMMIT_2F},
    {MAP_MT_EMBER_SUMMIT_PATH_3F, sText_Floor_SUMMIT_3F},
    {MAP_MT_EMBER_SUMMIT, sText_Floor_SUMMIT},
};
static const u8 sText_Unknown[] = _("?????");
static const u8 sText_Own[] = _("OWN");
static const u8 sText_Seen[] = _("SEEN");
static const u8 sText_Lv[] = _("Lv");
static const u8 sText_Caught[] = _("CAUGHT ");
static const u8 sText_Arrows[] = _("{LEFT_ARROW}{RIGHT_ARROW}");

// White on red with a dark shadow reads better than the light grey shadow it had
static const u8 sColors_Title[] = {TEXT_COLOR_RED, TEXT_COLOR_WHITE, TEXT_COLOR_DARK_GRAY};
// White text on a dark grey bar (the light grey bar was hard to read)
static const u8 sColors_Footer[] = {TEXT_COLOR_DARK_GRAY, TEXT_COLOR_WHITE, TEXT_COLOR_DARK_GRAY};
static const u8 sColors_Normal[] = {TEXT_COLOR_WHITE, TEXT_COLOR_DARK_GRAY, TEXT_COLOR_LIGHT_GRAY};
static const u8 sColors_Faded[] = {TEXT_COLOR_WHITE, TEXT_COLOR_LIGHT_GRAY, TEXT_COLOR_WHITE};
static const u8 sColors_Own[] = {TEXT_COLOR_WHITE, TEXT_COLOR_RED, TEXT_COLOR_LIGHT_RED};
static const u8 sColors_Seen[] = {TEXT_COLOR_WHITE, TEXT_COLOR_BLUE, TEXT_COLOR_LIGHT_BLUE};

static const struct BgTemplate sBgTemplates[] = {
    {
        .bg = 0,
        .charBaseIndex = 0,
        .mapBaseIndex = 31,
        .screenSize = 0,
        .paletteMode = 0,
        .priority = 0,
        .baseTile = 0x000
    },
    {
        // The list sits behind the title and bottom bar, so a tall icon
        // on the last row goes under the bar instead of over it
        .bg = 1,
        .charBaseIndex = 0,
        .mapBaseIndex = 30,
        .screenSize = 0,
        .paletteMode = 0,
        .priority = 1,
        .baseTile = 0x000
    }
};

static const struct WindowTemplate sWindowTemplates[] = {
    [WIN_TITLE] = {
        .bg = 0,
        .tilemapLeft = 0,
        .tilemapTop = 0,
        .width = 30,
        .height = 2,
        .paletteNum = 15,
        .baseBlock = 0x001
    },
    [WIN_LIST] = {
        .bg = 1,
        .tilemapLeft = 0,
        .tilemapTop = 2,
        .width = 30,
        .height = 16,
        .paletteNum = 15,
        .baseBlock = 0x03D
    },
    [WIN_FOOTER] = {
        .bg = 0,
        .tilemapLeft = 0,
        .tilemapTop = 18,
        .width = 30,
        .height = 2,
        .paletteNum = 15,
        .baseBlock = 0x21D
    },
    DUMMY_WIN_TEMPLATE
};

void ShowDexNav(MainCallback exitCallback)
{
    sDexNav = AllocZeroed(sizeof(*sDexNav));
    sDexNav->exitCallback = exitCallback;
    SetMainCallback2(CB2_InitDexNav);
}

static void CB2_InitDexNav(void)
{
    u8 i;

    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    SetVBlankCallback(NULL);
    ResetBgsAndClearDma3BusyFlags(FALSE);
    InitBgsFromTemplates(0, sBgTemplates, ARRAY_COUNT(sBgTemplates));
    CpuFill16(0, (void *)BG_CHAR_ADDR(0), 0x20); // tile 0 blank, so the empty part of BG0 shows the list
    SetBgTilemapBuffer(0, AllocZeroed(BG_SCREEN_SIZE));
    SetBgTilemapBuffer(1, AllocZeroed(BG_SCREEN_SIZE));
    InitWindows(sWindowTemplates);
    DeactivateAllTextPrinters();
    ResetPaletteFade();
    ResetSpriteData();
    FreeAllSpritePalettes();
    ResetTasks();
    ScanlineEffect_Stop();
    m4aSoundVSyncOn();
    ChangeBgX(0, 0, BG_COORD_SET);
    ChangeBgY(0, 0, BG_COORD_SET);
    ChangeBgX(1, 0, BG_COORD_SET);
    ChangeBgY(1, 0, BG_COORD_SET);
    Menu_LoadStdPalAt(BG_PLTT_ID(15));
    LoadPalette(&gStandardMenuPalette[TEXT_COLOR_WHITE], BG_PLTT_ID(0), PLTT_SIZEOF(1));
    FillBgTilemapBufferRect(0, 0x000, 0, 0, 32, 32, 15);
    FillBgTilemapBufferRect(1, 0x000, 0, 0, 32, 32, 15);
    LoadMonIconPalettes();
    for (i = 0; i < DEXNAV_ROWS; i++)
        sDexNav->iconSpriteIds[i] = DEXNAV_NO_ICON;
    DexNav_BuildEntries();
    DexNav_PrintAll();
    // Start fully black, so nothing shows before the fade-in (the red title bar used to flash first)
    BlendPalettes(PALETTES_ALL, 16, RGB_BLACK);
    SetVBlankCallback(VBlankCB_DexNav);
    CreateTask(Task_DexNav, 0);
    SetMainCallback2(CB2_RunDexNav);
}

static void CB2_RunDexNav(void)
{
    RunTasks();
    RunTextPrinters();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

static void VBlankCB_DexNav(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

// Adds the slots of one table to a method's list, merging repeated species
static void DexNav_AddSlots(struct DexNavList *list, u8 method, const struct WildPokemon *mons, const u8 *chances, u8 count)
{
    u8 i, j;
    struct DexNavEntry *entries = list->entries[method];

    for (i = 0; i < count; i++)
    {
        u16 species = mons[i].species;

        if (species == SPECIES_NONE)
            continue;
        for (j = 0; j < list->numEntries[method]; j++)
        {
            if (entries[j].species == species)
                break;
        }
        if (j == list->numEntries[method])
        {
            if (j >= DEXNAV_MAX_ENTRIES)
                continue;
            entries[j].species = species;
            entries[j].minLevel = mons[i].minLevel;
            entries[j].maxLevel = mons[i].maxLevel;
            entries[j].chance = 0;
            list->numEntries[method]++;
        }
        if (mons[i].minLevel < entries[j].minLevel)
            entries[j].minLevel = mons[i].minLevel;
        if (mons[i].maxLevel > entries[j].maxLevel)
            entries[j].maxLevel = mons[i].maxLevel;
        entries[j].chance += chances[i];
    }
}

// Fills a list from one encounter header
static void DexNav_AddHeader(struct DexNavList *list, const struct WildPokemonHeader *header)
{
    const struct WildPokemon *mons;
    const u8 *chances;
    u8 method, count;

    for (method = 0; method < DEXNAV_METHOD_COUNT; method++)
    {
        mons = GetWildMonTable(header, method, &chances, &count);
        if (mons != NULL)
            DexNav_AddSlots(list, method, mons, chances, count);
    }
}

// Merges one map's list into the area list: widest level range, best chance on any one map
static void DexNav_MergeIntoArea(struct DexNavList *area, struct DexNavList *one)
{
    u8 method, i, j;
    struct DexNavEntry *src, *dst;

    for (method = 0; method < DEXNAV_METHOD_COUNT; method++)
    {
        for (i = 0; i < one->numEntries[method]; i++)
        {
            src = &one->entries[method][i];
            for (j = 0; j < area->numEntries[method]; j++)
            {
                if (area->entries[method][j].species == src->species)
                    break;
            }
            if (j == area->numEntries[method])
            {
                if (j >= DEXNAV_MAX_ENTRIES)
                    continue;
                area->entries[method][j] = *src;
                area->numEntries[method]++;
                continue;
            }
            dst = &area->entries[method][j];
            if (src->minLevel < dst->minLevel)
                dst->minLevel = src->minLevel;
            if (src->maxLevel > dst->maxLevel)
                dst->maxLevel = src->maxLevel;
            if (src->chance > dst->chance)
                dst->chance = src->chance;
        }
    }
}

static void DexNav_CountSpecies(struct DexNavList *list)
{
    u8 method, i, m, j;
    bool8 counted;

    list->caught = 0;
    list->total = 0;
    for (method = 0; method < DEXNAV_METHOD_COUNT; method++)
    {
        for (i = 0; i < list->numEntries[method]; i++)
        {
            u16 species = list->entries[method][i].species;

            // Count each species once, the first time it appears
            counted = FALSE;
            for (m = 0; m <= method && !counted; m++)
            {
                for (j = 0; j < list->numEntries[m]; j++)
                {
                    if (m == method && j >= i)
                        break;
                    if (list->entries[m][j].species == species)
                    {
                        counted = TRUE;
                        break;
                    }
                }
            }
            if (counted)
                continue;
            list->total++;
            if (GetSetPokedexFlag(SpeciesToNationalPokedexNum(species), FLAG_GET_CAUGHT))
                list->caught++;
        }
    }
}

static void DexNav_BuildArea(u16 currentHeaderId)
{
    u16 i, k;
    u8 mapsec = gMapHeader.regionMapSectionId;
    const struct MapHeader *mapHeader;
    bool8 seenMap, isSafari;

    memset(&sDexNav->area, 0, sizeof(sDexNav->area));
    sDexNav->hasOtherFloors = FALSE;
    for (i = 0; gWildMonHeaders[i].mapGroup != MAP_GROUP(UNDEFINED); i++)
    {
        const struct WildPokemonHeader *header = &gWildMonHeaders[i];

        mapHeader = Overworld_GetMapHeaderByGroupAndId(header->mapGroup, header->mapNum);
        if (mapHeader->regionMapSectionId != mapsec)
            continue;

        // The Safari Zone: only the tables of this visit's SAFARI (normal or HOENN)
        isSafari = (GetSafariSetOfHeader(header) != SAFARI_SET_NONE);
        if (isSafari && GetSafariSetOfHeader(header) != GetCurrentSafariSet())
            continue;

        // A map with several tables (Altering Cave) counts once: the table in use here,
        // otherwise its first one
        seenMap = FALSE;
        for (k = 0; k < i && !isSafari; k++)
        {
            if (gWildMonHeaders[k].mapGroup == header->mapGroup && gWildMonHeaders[k].mapNum == header->mapNum)
            {
                seenMap = TRUE;
                break;
            }
        }
        if (seenMap)
            continue;
        if (header->mapGroup == gSaveBlock1Ptr->location.mapGroup && header->mapNum == gSaveBlock1Ptr->location.mapNum)
        {
            if (currentHeaderId != 0xFFFF)
                header = &gWildMonHeaders[currentHeaderId];
        }
        else
        {
            sDexNav->hasOtherFloors = TRUE;
        }
        memset(&sDexNav->temp, 0, sizeof(sDexNav->temp));
        DexNav_AddHeader(&sDexNav->temp, header);
        DexNav_MergeIntoArea(&sDexNav->area, &sDexNav->temp);
    }
    DexNav_CountSpecies(&sDexNav->area);
}

static struct DexNavList *DexNav_GetList(void)
{
    if (sDexNav->allFloors)
        return &sDexNav->area;
    return &sDexNav->floor;
}

// Picks the first method the shown list has; SURFING while surfing
static void DexNav_PickStartMethod(void)
{
    struct DexNavList *list = DexNav_GetList();
    u8 method;

    sDexNav->hasAny = FALSE;
    sDexNav->method = 0;
    sDexNav->scroll = 0;
    if (TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_SURFING) && list->numEntries[DEXNAV_METHOD_WATER] != 0)
    {
        sDexNav->method = DEXNAV_METHOD_WATER;
        sDexNav->hasAny = TRUE;
        return;
    }
    for (method = 0; method < DEXNAV_METHOD_COUNT; method++)
    {
        if (list->numEntries[method] != 0)
        {
            sDexNav->method = method;
            sDexNav->hasAny = TRUE;
            return;
        }
    }
}

static void DexNav_BuildEntries(void)
{
    u16 headerId = GetCurrentMapWildMonHeaderId();

    if (headerId != 0xFFFF)
        DexNav_AddHeader(&sDexNav->floor, &gWildMonHeaders[headerId]);
    DexNav_CountSpecies(&sDexNav->floor);
    DexNav_BuildArea(headerId);
    sDexNav->allFloors = FALSE;
    DexNav_PickStartMethod();
}

static const u8 *DexNav_GetMethodName(u8 method)
{
    switch (method)
    {
    case DEXNAV_METHOD_LAND:
        if (gMapHeader.mapType == MAP_TYPE_UNDERGROUND)
            return sText_Cave;
        if (gMapHeader.mapType == MAP_TYPE_INDOOR)
            return sText_Land;
        return sText_Grass;
    case DEXNAV_METHOD_WATER:
        return sText_Surfing;
    case DEXNAV_METHOD_ROCK_SMASH:
        return sText_RockSmash;
    case DEXNAV_METHOD_OLD_ROD:
        return sText_OldRod;
    case DEXNAV_METHOD_GOOD_ROD:
        return sText_GoodRod;
    default:
        return sText_SuperRod;
    }
}

static const u8 *DexNav_GetFloorLabel(u8 mapGroup, u8 mapNum)
{
    u16 i;
    u16 map = (mapGroup << 8) | mapNum;

    for (i = 0; i < ARRAY_COUNT(sFloorLabels); i++)
    {
        if (sFloorLabels[i].map == map)
            return sFloorLabels[i].label;
    }
    return NULL;
}

static void DexNav_PrintTitle(void)
{
    u8 *str;
    const u8 *label;
    s32 width;

    FillWindowPixelBuffer(WIN_TITLE, PIXEL_FILL(TEXT_COLOR_RED));
    str = GetMapName(gStringVar1, gMapHeader.regionMapSectionId, 0);
    if (sDexNav->allFloors)
    {
        StringCopy(str, sText_AllFloorsTitle);
    }
    else
    {
        label = DexNav_GetFloorLabel(gSaveBlock1Ptr->location.mapGroup, gSaveBlock1Ptr->location.mapNum);
        if (label != NULL)
        {
            *str++ = CHAR_SPACE;
            StringCopy(str, label);
        }
    }
    AddTextPrinterParameterized3(WIN_TITLE, FONT_NORMAL, 4, 1, sColors_Title, TEXT_SKIP_DRAW, gStringVar1);
    if (sDexNav->hasAny)
    {
        str = StringCopy(gStringVar4, sText_Arrows);
        *str++ = CHAR_SPACE;
        StringCopy(str, DexNav_GetMethodName(sDexNav->method));
        width = GetStringWidth(FONT_NORMAL, gStringVar4, 0);
        AddTextPrinterParameterized3(WIN_TITLE, FONT_NORMAL, 236 - width, 1, sColors_Title, TEXT_SKIP_DRAW, gStringVar4);
    }
    PutWindowTilemap(WIN_TITLE);
    CopyWindowToVram(WIN_TITLE, COPYWIN_FULL);
}

static void DexNav_DestroyIcons(void)
{
    u8 i;

    for (i = 0; i < DEXNAV_ROWS; i++)
    {
        if (sDexNav->iconSpriteIds[i] != DEXNAV_NO_ICON)
        {
            DestroyMonIcon(&gSprites[sDexNav->iconSpriteIds[i]]);
            sDexNav->iconSpriteIds[i] = DEXNAV_NO_ICON;
        }
    }
}

// The POKéMON's menu icon at the start of a row; the ? icon if not seen yet
static void DexNav_CreateIcon(u8 row, u16 species)
{
    u8 spriteId = CreateMonIcon(species, SpriteCB_MonIcon, 18, DEXNAV_LIST_TOP + row * DEXNAV_ROW_HEIGHT + 10, 0, 0, FALSE);

    gSprites[spriteId].oam.priority = 1; // over the list, under the bottom bar
    sDexNav->iconSpriteIds[row] = spriteId;
}

// While LATIAS or LATIOS roams, the last row shows where it is, so the list has one row less (28 December 2026)
static u8 DexNav_GetNumRows(void)
{
    return IsRoamerActive() ? DEXNAV_ROWS - 1 : DEXNAV_ROWS;
}

static void DexNav_PrintRoamerRow(void)
{
    u8 mapGroup, mapNum;
    u8 *str;
    const u8 *label;
    u16 species = gSaveBlock1Ptr->roamer.species;
    u8 y = 4 + (DEXNAV_ROWS - 1) * DEXNAV_ROW_HEIGHT;

    GetRoamerLocation(&mapGroup, &mapNum);
    FillWindowPixelRect(WIN_LIST, PIXEL_FILL(TEXT_COLOR_LIGHT_GRAY), 0, y - 3, 240, 1);
    DexNav_CreateIcon(DEXNAV_ROWS - 1, species);
    AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 36, y, sColors_Normal, TEXT_SKIP_DRAW, gSpeciesNames[species]);
    str = GetMapName(gStringVar4, GetRoamerLocationMapSectionId(), 0);
    label = DexNav_GetFloorLabel(mapGroup, mapNum);
    if (label != NULL)
    {
        *str++ = CHAR_SPACE;
        StringCopy(str, label);
    }
    AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 100, y, sColors_Normal, TEXT_SKIP_DRAW, gStringVar4);
    if (IsRoamerAt(gSaveBlock1Ptr->location.mapGroup, gSaveBlock1Ptr->location.mapNum))
        AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 204, y, sColors_Own, TEXT_SKIP_DRAW, sText_RoamerHere);
}

static void DexNav_PrintList(void)
{
    u8 i, row, y;
    u8 *str;
    struct DexNavEntry *entry;
    struct DexNavList *list = DexNav_GetList();
    u8 method = sDexNav->method;
    u16 dexNum;
    bool8 seen, caught;

    DexNav_DestroyIcons();
    FillWindowPixelBuffer(WIN_LIST, PIXEL_FILL(TEXT_COLOR_WHITE));
    if (!sDexNav->hasAny)
    {
        AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 8, 4, sColors_Normal, TEXT_SKIP_DRAW, sText_NoWildMons);
    }
    else
    {
        for (row = 0; row < DexNav_GetNumRows(); row++)
        {
            i = sDexNav->scroll + row;
            if (i >= list->numEntries[method])
                break;
            y = 4 + row * DEXNAV_ROW_HEIGHT;
            entry = &list->entries[method][i];
            dexNum = SpeciesToNationalPokedexNum(entry->species);
            seen = GetSetPokedexFlag(dexNum, FLAG_GET_SEEN);
            caught = GetSetPokedexFlag(dexNum, FLAG_GET_CAUGHT);

            // Icon and name, or ? and ????? if not seen yet
            DexNav_CreateIcon(row, seen ? entry->species : SPECIES_NONE);
            if (seen)
                AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 36, y, sColors_Normal, TEXT_SKIP_DRAW, gSpeciesNames[entry->species]);
            else
                AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 36, y, sColors_Faded, TEXT_SKIP_DRAW, sText_Unknown);

            // Level range
            str = StringCopy(gStringVar4, sText_Lv);
            str = ConvertIntToDecimalStringN(str, entry->minLevel, STR_CONV_MODE_LEFT_ALIGN, 3);
            if (entry->maxLevel != entry->minLevel)
            {
                *str++ = CHAR_HYPHEN;
                str = ConvertIntToDecimalStringN(str, entry->maxLevel, STR_CONV_MODE_LEFT_ALIGN, 3);
            }
            AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 100, y, sColors_Normal, TEXT_SKIP_DRAW, gStringVar4);

            // Chance: the total here, or the best on any one floor
            str = gStringVar4;
            if (sDexNav->allFloors)
                str = StringCopy(str, sText_UpTo);
            str = ConvertIntToDecimalStringN(str, entry->chance, STR_CONV_MODE_LEFT_ALIGN, 3);
            *str++ = CHAR_PERCENT;
            *str = EOS;
            AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 146, y, sColors_Normal, TEXT_SKIP_DRAW, gStringVar4);

            // OWN or SEEN
            if (caught)
                AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 212, y, sColors_Own, TEXT_SKIP_DRAW, sText_Own);
            else if (seen)
                AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 212, y, sColors_Seen, TEXT_SKIP_DRAW, sText_Seen);
        }
    }
    if (IsRoamerActive())
        DexNav_PrintRoamerRow();
    PutWindowTilemap(WIN_LIST);
    CopyWindowToVram(WIN_LIST, COPYWIN_FULL);
}

static void DexNav_PrintFooter(void)
{
    u8 *str;
    s32 width;
    struct DexNavList *list = DexNav_GetList();

    FillWindowPixelBuffer(WIN_FOOTER, PIXEL_FILL(TEXT_COLOR_DARK_GRAY));
    if (sDexNav->hasAny)
    {
        str = StringCopy(gStringVar4, sText_Caught);
        str = ConvertIntToDecimalStringN(str, list->caught, STR_CONV_MODE_LEFT_ALIGN, 3);
        *str++ = CHAR_SLASH;
        str = ConvertIntToDecimalStringN(str, list->total, STR_CONV_MODE_LEFT_ALIGN, 3);
        // Arrows when the list is longer than the window
        if (sDexNav->scroll > 0 || sDexNav->scroll + DexNav_GetNumRows() < list->numEntries[sDexNav->method])
        {
            *str++ = CHAR_SPACE;
            *str++ = CHAR_SPACE;
            *str++ = (sDexNav->scroll > 0) ? CHAR_UP_ARROW : CHAR_SPACE;
            *str++ = (sDexNav->scroll + DexNav_GetNumRows() < list->numEntries[sDexNav->method]) ? CHAR_DOWN_ARROW : CHAR_SPACE;
            *str = EOS;
        }
        AddTextPrinterParameterized3(WIN_FOOTER, FONT_NORMAL, 8, 1, sColors_Footer, TEXT_SKIP_DRAW, gStringVar4);
    }
    if (sDexNav->hasOtherFloors)
    {
        const u8 *selectText;

        if (gMapHeader.mapType == MAP_TYPE_UNDERGROUND || gMapHeader.mapType == MAP_TYPE_INDOOR)
            selectText = sDexNav->allFloors ? sText_SelectThisFloor : sText_SelectAllFloors;
        else
            selectText = sDexNav->allFloors ? sText_SelectThisArea : sText_SelectAllAreas;
        width = GetStringWidth(FONT_NORMAL, selectText, 0);
        AddTextPrinterParameterized3(WIN_FOOTER, FONT_NORMAL, 236 - width, 1, sColors_Footer, TEXT_SKIP_DRAW, selectText);
    }
    PutWindowTilemap(WIN_FOOTER);
    CopyWindowToVram(WIN_FOOTER, COPYWIN_FULL);
}

static void DexNav_PrintAll(void)
{
    DexNav_PrintTitle();
    DexNav_PrintList();
    DexNav_PrintFooter();
}

// Moves to the next (or previous) method the shown list has, wrapping around
static bool8 DexNav_ChangeMethod(s8 delta)
{
    u8 i;
    s8 method = sDexNav->method;
    struct DexNavList *list = DexNav_GetList();

    for (i = 0; i < DEXNAV_METHOD_COUNT - 1; i++)
    {
        method += delta;
        if (method < 0)
            method = DEXNAV_METHOD_COUNT - 1;
        else if (method >= DEXNAV_METHOD_COUNT)
            method = 0;
        if (list->numEntries[method] != 0)
        {
            sDexNav->method = method;
            sDexNav->scroll = 0;
            return TRUE;
        }
    }
    return FALSE;
}

// SELECT: switch between this floor and every floor of the place, keeping
// the method if the other view has it
static void DexNav_ToggleAllFloors(void)
{
    u8 method = sDexNav->method;
    struct DexNavList *list;

    sDexNav->allFloors ^= 1;
    list = DexNav_GetList();
    if (list->numEntries[method] != 0)
    {
        sDexNav->hasAny = TRUE;
        sDexNav->scroll = 0;
    }
    else
    {
        DexNav_PickStartMethod();
    }
}

#define tState data[0]

static void Task_DexNav(u8 taskId)
{
    struct DexNavList *list;

    switch (gTasks[taskId].tState)
    {
    case 0:
        // Wait until the whole screen has been copied to video memory before showing it
        if (IsDma3ManagerBusyWithBgCopy())
            break;
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
        ShowBg(0);
        ShowBg(1);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
        gTasks[taskId].tState++;
        break;
    case 1:
        if (!gPaletteFade.active)
            gTasks[taskId].tState++;
        break;
    case 2:
        list = DexNav_GetList();
        if (JOY_NEW(B_BUTTON) || JOY_NEW(R_BUTTON))
        {
            PlaySE(SE_SELECT);
            BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
            gTasks[taskId].tState++;
        }
        else if (sDexNav->hasOtherFloors && JOY_NEW(SELECT_BUTTON))
        {
            PlaySE(SE_SELECT);
            DexNav_ToggleAllFloors();
            DexNav_PrintAll();
        }
        else if (sDexNav->hasAny && JOY_NEW(DPAD_RIGHT))
        {
            if (DexNav_ChangeMethod(1))
            {
                PlaySE(SE_SELECT);
                DexNav_PrintAll();
            }
        }
        else if (sDexNav->hasAny && JOY_NEW(DPAD_LEFT))
        {
            if (DexNav_ChangeMethod(-1))
            {
                PlaySE(SE_SELECT);
                DexNav_PrintAll();
            }
        }
        else if (sDexNav->hasAny && (gMain.newAndRepeatedKeys & DPAD_DOWN))
        {
            if (sDexNav->scroll + DexNav_GetNumRows() < list->numEntries[sDexNav->method])
            {
                sDexNav->scroll++;
                PlaySE(SE_SELECT);
                DexNav_PrintList();
                DexNav_PrintFooter();
            }
        }
        else if (sDexNav->hasAny && (gMain.newAndRepeatedKeys & DPAD_UP))
        {
            if (sDexNav->scroll > 0)
            {
                sDexNav->scroll--;
                PlaySE(SE_SELECT);
                DexNav_PrintList();
                DexNav_PrintFooter();
            }
        }
        break;
    case 3:
        if (!gPaletteFade.active)
        {
            MainCallback exitCallback = sDexNav->exitCallback;

            DestroyTask(taskId);
            DexNav_DestroyIcons();
            FreeMonIconPalettes();
            FreeAllWindowBuffers();
            Free(GetBgTilemapBuffer(0));
            Free(GetBgTilemapBuffer(1));
            FREE_AND_SET_NULL(sDexNav);
            SetMainCallback2(exitCallback);
        }
        break;
    }
}
