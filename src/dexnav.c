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
#include "graphics.h"
#include "dexnav.h"
#include "constants/songs.h"
#include "constants/map_types.h"

enum {
    DEXNAV_METHOD_LAND,
    DEXNAV_METHOD_WATER,
    DEXNAV_METHOD_ROCK_SMASH,
    DEXNAV_METHOD_OLD_ROD,
    DEXNAV_METHOD_GOOD_ROD,
    DEXNAV_METHOD_SUPER_ROD,
    DEXNAV_METHOD_COUNT
};

#define DEXNAV_MAX_ENTRIES  LAND_WILD_COUNT
#define DEXNAV_ROWS         8
#define DEXNAV_ROW_HEIGHT   14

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

struct DexNav
{
    MainCallback exitCallback;
    struct DexNavEntry entries[DEXNAV_METHOD_COUNT][DEXNAV_MAX_ENTRIES];
    u8 numEntries[DEXNAV_METHOD_COUNT];
    u8 method;
    u8 scroll;
    u8 hasAny;
    u8 caught;
    u8 total;
};

static EWRAM_DATA struct DexNav *sDexNav = NULL;

static void CB2_InitDexNav(void);
static void CB2_RunDexNav(void);
static void VBlankCB_DexNav(void);
static void Task_DexNav(u8 taskId);
static void DexNav_BuildEntries(void);
static void DexNav_PrintAll(void);

// Chance of each slot, in the order the slots are stored
static const u8 sLandSlotChances[LAND_WILD_COUNT] = {20, 20, 10, 10, 10, 10, 5, 5, 4, 4, 1, 1};
static const u8 sWaterRockSlotChances[WATER_WILD_COUNT] = {60, 30, 5, 4, 1};
static const u8 sFishSlotChances[FISH_WILD_COUNT] = {70, 30, 60, 20, 20, 40, 40, 15, 4, 1};

static const u8 sText_Grass[] = _("GRASS");
static const u8 sText_Cave[] = _("CAVE");
static const u8 sText_Land[] = _("LAND");
static const u8 sText_Surfing[] = _("SURFING");
static const u8 sText_RockSmash[] = _("ROCK SMASH");
static const u8 sText_OldRod[] = _("OLD ROD");
static const u8 sText_GoodRod[] = _("GOOD ROD");
static const u8 sText_SuperRod[] = _("SUPER ROD");

static const u8 sText_HintGrass[] = _("Walk in tall grass.");
static const u8 sText_HintCave[] = _("Walk around the cave.");
static const u8 sText_HintLand[] = _("Walk around this area.");
static const u8 sText_HintSurfing[] = _("SURF across the water.");
static const u8 sText_HintRockSmash[] = _("Smash cracked rocks.");
static const u8 sText_HintOldRod[] = _("Fish with an OLD ROD.");
static const u8 sText_HintGoodRod[] = _("Fish with a GOOD ROD.");
static const u8 sText_HintSuperRod[] = _("Fish with a SUPER ROD.");

static const u8 sText_NoWildMons[] = _("There are no wild POKéMON here.");
static const u8 sText_Unknown[] = _("?????");
static const u8 sText_Own[] = _("OWN");
static const u8 sText_Seen[] = _("SEEN");
static const u8 sText_Lv[] = _("Lv");
static const u8 sText_Caught[] = _("CAUGHT ");
static const u8 sText_Exit[] = _("B: EXIT");
static const u8 sText_Arrows[] = _("{LEFT_ARROW}{RIGHT_ARROW}");

// White on red with a dark shadow reads better than the light grey shadow it had
static const u8 sColors_Title[] = {TEXT_COLOR_RED, TEXT_COLOR_WHITE, TEXT_COLOR_DARK_GRAY};
// The footer is grey, so its text needs a grey background (not white boxes)
static const u8 sColors_Footer[] = {TEXT_COLOR_LIGHT_GRAY, TEXT_COLOR_DARK_GRAY, TEXT_COLOR_WHITE};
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
        .bg = 0,
        .tilemapLeft = 0,
        .tilemapTop = 2,
        .width = 30,
        .height = 14,
        .paletteNum = 15,
        .baseBlock = 0x03D
    },
    [WIN_FOOTER] = {
        .bg = 0,
        .tilemapLeft = 0,
        .tilemapTop = 16,
        .width = 30,
        .height = 4,
        .paletteNum = 15,
        .baseBlock = 0x1E1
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
    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    SetVBlankCallback(NULL);
    ResetBgsAndClearDma3BusyFlags(FALSE);
    InitBgsFromTemplates(0, sBgTemplates, ARRAY_COUNT(sBgTemplates));
    SetBgTilemapBuffer(0, AllocZeroed(BG_SCREEN_SIZE));
    InitWindows(sWindowTemplates);
    DeactivateAllTextPrinters();
    ResetPaletteFade();
    ResetSpriteData();
    ResetTasks();
    ScanlineEffect_Stop();
    m4aSoundVSyncOn();
    ChangeBgX(0, 0, BG_COORD_SET);
    ChangeBgY(0, 0, BG_COORD_SET);
    Menu_LoadStdPalAt(BG_PLTT_ID(15));
    LoadPalette(&gStandardMenuPalette[TEXT_COLOR_WHITE], BG_PLTT_ID(0), PLTT_SIZEOF(1));
    FillBgTilemapBufferRect(0, 0x000, 0, 0, 32, 32, 15);
    DexNav_BuildEntries();
    DexNav_PrintAll();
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
static void DexNav_AddSlots(u8 method, const struct WildPokemon *mons, const u8 *chances, u8 first, u8 count)
{
    u8 i, j;
    struct DexNavEntry *entries = sDexNav->entries[method];

    for (i = first; i < first + count; i++)
    {
        u16 species = mons[i].species;

        if (species == SPECIES_NONE)
            continue;
        for (j = 0; j < sDexNav->numEntries[method]; j++)
        {
            if (entries[j].species == species)
                break;
        }
        if (j == sDexNav->numEntries[method])
        {
            if (j >= DEXNAV_MAX_ENTRIES)
                continue;
            entries[j].species = species;
            entries[j].minLevel = mons[i].minLevel;
            entries[j].maxLevel = mons[i].maxLevel;
            entries[j].chance = 0;
            sDexNav->numEntries[method]++;
        }
        if (mons[i].minLevel < entries[j].minLevel)
            entries[j].minLevel = mons[i].minLevel;
        if (mons[i].maxLevel > entries[j].maxLevel)
            entries[j].maxLevel = mons[i].maxLevel;
        entries[j].chance += chances[i];
    }
}

static void DexNav_CountSpecies(void)
{
    u8 method, i, m, j;
    bool8 counted;

    sDexNav->caught = 0;
    sDexNav->total = 0;
    for (method = 0; method < DEXNAV_METHOD_COUNT; method++)
    {
        for (i = 0; i < sDexNav->numEntries[method]; i++)
        {
            u16 species = sDexNav->entries[method][i].species;

            // Count each species once, the first time it appears
            counted = FALSE;
            for (m = 0; m <= method && !counted; m++)
            {
                for (j = 0; j < sDexNav->numEntries[m]; j++)
                {
                    if (m == method && j >= i)
                        break;
                    if (sDexNav->entries[m][j].species == species)
                    {
                        counted = TRUE;
                        break;
                    }
                }
            }
            if (counted)
                continue;
            sDexNav->total++;
            if (GetSetPokedexFlag(SpeciesToNationalPokedexNum(species), FLAG_GET_CAUGHT))
                sDexNav->caught++;
        }
    }
}

static void DexNav_BuildEntries(void)
{
    u16 headerId = GetCurrentMapWildMonHeaderId();
    u8 method;

    sDexNav->hasAny = FALSE;
    if (headerId != 0xFFFF)
    {
        const struct WildPokemonHeader *header = &gWildMonHeaders[headerId];

        if (header->landMonsInfo != NULL)
            DexNav_AddSlots(DEXNAV_METHOD_LAND, header->landMonsInfo->wildPokemon, sLandSlotChances, 0, LAND_WILD_COUNT);
        if (header->waterMonsInfo != NULL)
            DexNav_AddSlots(DEXNAV_METHOD_WATER, header->waterMonsInfo->wildPokemon, sWaterRockSlotChances, 0, WATER_WILD_COUNT);
        if (header->rockSmashMonsInfo != NULL)
            DexNav_AddSlots(DEXNAV_METHOD_ROCK_SMASH, header->rockSmashMonsInfo->wildPokemon, sWaterRockSlotChances, 0, ROCK_WILD_COUNT);
        if (header->fishingMonsInfo != NULL)
        {
            DexNav_AddSlots(DEXNAV_METHOD_OLD_ROD, header->fishingMonsInfo->wildPokemon, sFishSlotChances, 0, 2);
            DexNav_AddSlots(DEXNAV_METHOD_GOOD_ROD, header->fishingMonsInfo->wildPokemon, sFishSlotChances, 2, 3);
            DexNav_AddSlots(DEXNAV_METHOD_SUPER_ROD, header->fishingMonsInfo->wildPokemon, sFishSlotChances, 5, 5);
        }
    }

    // Start on SURFING while surfing, otherwise on the first method the map has
    sDexNav->method = 0;
    if (TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_SURFING) && sDexNav->numEntries[DEXNAV_METHOD_WATER] != 0)
    {
        sDexNav->method = DEXNAV_METHOD_WATER;
        sDexNav->hasAny = TRUE;
    }
    else
    {
        for (method = 0; method < DEXNAV_METHOD_COUNT; method++)
        {
            if (sDexNav->numEntries[method] != 0)
            {
                sDexNav->method = method;
                sDexNav->hasAny = TRUE;
                break;
            }
        }
    }
    sDexNav->scroll = 0;
    DexNav_CountSpecies();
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

static const u8 *DexNav_GetMethodHint(u8 method)
{
    switch (method)
    {
    case DEXNAV_METHOD_LAND:
        if (gMapHeader.mapType == MAP_TYPE_UNDERGROUND)
            return sText_HintCave;
        if (gMapHeader.mapType == MAP_TYPE_INDOOR)
            return sText_HintLand;
        return sText_HintGrass;
    case DEXNAV_METHOD_WATER:
        return sText_HintSurfing;
    case DEXNAV_METHOD_ROCK_SMASH:
        return sText_HintRockSmash;
    case DEXNAV_METHOD_OLD_ROD:
        return sText_HintOldRod;
    case DEXNAV_METHOD_GOOD_ROD:
        return sText_HintGoodRod;
    default:
        return sText_HintSuperRod;
    }
}

static void DexNav_PrintTitle(void)
{
    u8 *str = gStringVar4;
    const u8 *methodName;
    s32 width;

    FillWindowPixelBuffer(WIN_TITLE, PIXEL_FILL(TEXT_COLOR_RED));
    GetMapName(gStringVar1, gMapHeader.regionMapSectionId, 0);
    AddTextPrinterParameterized3(WIN_TITLE, FONT_NORMAL, 4, 1, sColors_Title, TEXT_SKIP_DRAW, gStringVar1);
    if (sDexNav->hasAny)
    {
        methodName = DexNav_GetMethodName(sDexNav->method);
        str = StringCopy(str, sText_Arrows);
        *str++ = CHAR_SPACE;
        StringCopy(str, methodName);
        width = GetStringWidth(FONT_NORMAL, gStringVar4, 0);
        AddTextPrinterParameterized3(WIN_TITLE, FONT_NORMAL, 236 - width, 1, sColors_Title, TEXT_SKIP_DRAW, gStringVar4);
    }
    PutWindowTilemap(WIN_TITLE);
    CopyWindowToVram(WIN_TITLE, COPYWIN_FULL);
}

static void DexNav_PrintList(void)
{
    u8 i, row;
    u8 *str;
    struct DexNavEntry *entry;
    u8 method = sDexNav->method;
    u16 dexNum;
    bool8 seen, caught;

    FillWindowPixelBuffer(WIN_LIST, PIXEL_FILL(TEXT_COLOR_WHITE));
    if (!sDexNav->hasAny)
    {
        AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 8, 4, sColors_Normal, TEXT_SKIP_DRAW, sText_NoWildMons);
    }
    else
    {
        for (row = 0; row < DEXNAV_ROWS; row++)
        {
            i = sDexNav->scroll + row;
            if (i >= sDexNav->numEntries[method])
                break;
            entry = &sDexNav->entries[method][i];
            dexNum = SpeciesToNationalPokedexNum(entry->species);
            seen = GetSetPokedexFlag(dexNum, FLAG_GET_SEEN);
            caught = GetSetPokedexFlag(dexNum, FLAG_GET_CAUGHT);

            // Name, or ????? if not seen yet
            if (seen)
                AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 8, 1 + row * DEXNAV_ROW_HEIGHT, sColors_Normal, TEXT_SKIP_DRAW, gSpeciesNames[entry->species]);
            else
                AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 8, 1 + row * DEXNAV_ROW_HEIGHT, sColors_Faded, TEXT_SKIP_DRAW, sText_Unknown);

            // Level range
            str = StringCopy(gStringVar4, sText_Lv);
            str = ConvertIntToDecimalStringN(str, entry->minLevel, STR_CONV_MODE_LEFT_ALIGN, 3);
            if (entry->maxLevel != entry->minLevel)
            {
                *str++ = CHAR_HYPHEN;
                str = ConvertIntToDecimalStringN(str, entry->maxLevel, STR_CONV_MODE_LEFT_ALIGN, 3);
            }
            AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 92, 1 + row * DEXNAV_ROW_HEIGHT, sColors_Normal, TEXT_SKIP_DRAW, gStringVar4);

            // Total chance
            str = ConvertIntToDecimalStringN(gStringVar4, entry->chance, STR_CONV_MODE_LEFT_ALIGN, 3);
            *str++ = CHAR_PERCENT;
            *str = EOS;
            AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 156, 1 + row * DEXNAV_ROW_HEIGHT, sColors_Normal, TEXT_SKIP_DRAW, gStringVar4);

            // OWN or SEEN
            if (caught)
                AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 200, 1 + row * DEXNAV_ROW_HEIGHT, sColors_Own, TEXT_SKIP_DRAW, sText_Own);
            else if (seen)
                AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 200, 1 + row * DEXNAV_ROW_HEIGHT, sColors_Seen, TEXT_SKIP_DRAW, sText_Seen);
        }
        // Arrows when the list is longer than the window
        if (sDexNav->scroll > 0)
        {
            gStringVar4[0] = CHAR_UP_ARROW;
            gStringVar4[1] = EOS;
            AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 228, 1, sColors_Normal, TEXT_SKIP_DRAW, gStringVar4);
        }
        if (sDexNav->scroll + DEXNAV_ROWS < sDexNav->numEntries[method])
        {
            gStringVar4[0] = CHAR_DOWN_ARROW;
            gStringVar4[1] = EOS;
            AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 228, 1 + (DEXNAV_ROWS - 1) * DEXNAV_ROW_HEIGHT, sColors_Normal, TEXT_SKIP_DRAW, gStringVar4);
        }
    }
    PutWindowTilemap(WIN_LIST);
    CopyWindowToVram(WIN_LIST, COPYWIN_FULL);
}

static void DexNav_PrintFooter(void)
{
    u8 *str;
    s32 width;

    FillWindowPixelBuffer(WIN_FOOTER, PIXEL_FILL(TEXT_COLOR_LIGHT_GRAY));
    if (sDexNav->hasAny)
    {
        str = StringCopy(gStringVar4, sText_Caught);
        str = ConvertIntToDecimalStringN(str, sDexNav->caught, STR_CONV_MODE_LEFT_ALIGN, 3);
        *str++ = CHAR_SLASH;
        ConvertIntToDecimalStringN(str, sDexNav->total, STR_CONV_MODE_LEFT_ALIGN, 3);
        AddTextPrinterParameterized3(WIN_FOOTER, FONT_NORMAL, 8, 1, sColors_Footer, TEXT_SKIP_DRAW, gStringVar4);
        AddTextPrinterParameterized3(WIN_FOOTER, FONT_NORMAL, 8, 16, sColors_Footer, TEXT_SKIP_DRAW, DexNav_GetMethodHint(sDexNav->method));
    }
    width = GetStringWidth(FONT_NORMAL, sText_Exit, 0);
    AddTextPrinterParameterized3(WIN_FOOTER, FONT_NORMAL, 236 - width, 16, sColors_Footer, TEXT_SKIP_DRAW, sText_Exit);
    PutWindowTilemap(WIN_FOOTER);
    CopyWindowToVram(WIN_FOOTER, COPYWIN_FULL);
}

static void DexNav_PrintAll(void)
{
    DexNav_PrintTitle();
    DexNav_PrintList();
    DexNav_PrintFooter();
}

// Moves to the next (or previous) method this map has, wrapping around
static bool8 DexNav_ChangeMethod(s8 delta)
{
    u8 i;
    s8 method = sDexNav->method;

    for (i = 0; i < DEXNAV_METHOD_COUNT - 1; i++)
    {
        method += delta;
        if (method < 0)
            method = DEXNAV_METHOD_COUNT - 1;
        else if (method >= DEXNAV_METHOD_COUNT)
            method = 0;
        if (sDexNav->numEntries[method] != 0)
        {
            sDexNav->method = method;
            sDexNav->scroll = 0;
            return TRUE;
        }
    }
    return FALSE;
}

#define tState data[0]

static void Task_DexNav(u8 taskId)
{
    switch (gTasks[taskId].tState)
    {
    case 0:
        ShowBg(0);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
        gTasks[taskId].tState++;
        break;
    case 1:
        if (!gPaletteFade.active)
            gTasks[taskId].tState++;
        break;
    case 2:
        if (JOY_NEW(B_BUTTON) || JOY_NEW(R_BUTTON))
        {
            PlaySE(SE_SELECT);
            BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
            gTasks[taskId].tState++;
        }
        else if (sDexNav->hasAny && JOY_NEW(DPAD_RIGHT))
        {
            if (DexNav_ChangeMethod(1))
            {
                PlaySE(SE_SELECT);
                DexNav_PrintTitle();
                DexNav_PrintList();
                DexNav_PrintFooter();
            }
        }
        else if (sDexNav->hasAny && JOY_NEW(DPAD_LEFT))
        {
            if (DexNav_ChangeMethod(-1))
            {
                PlaySE(SE_SELECT);
                DexNav_PrintTitle();
                DexNav_PrintList();
                DexNav_PrintFooter();
            }
        }
        else if (sDexNav->hasAny && (gMain.newAndRepeatedKeys & DPAD_DOWN))
        {
            if (sDexNav->scroll + DEXNAV_ROWS < sDexNav->numEntries[sDexNav->method])
            {
                sDexNav->scroll++;
                PlaySE(SE_SELECT);
                DexNav_PrintList();
            }
        }
        else if (sDexNav->hasAny && (gMain.newAndRepeatedKeys & DPAD_UP))
        {
            if (sDexNav->scroll > 0)
            {
                sDexNav->scroll--;
                PlaySE(SE_SELECT);
                DexNav_PrintList();
            }
        }
        break;
    case 3:
        if (!gPaletteFade.active)
        {
            MainCallback exitCallback = sDexNav->exitCallback;

            DestroyTask(taskId);
            FreeAllWindowBuffers();
            Free(GetBgTilemapBuffer(0));
            FREE_AND_SET_NULL(sDexNav);
            SetMainCallback2(exitCallback);
        }
        break;
    }
}
