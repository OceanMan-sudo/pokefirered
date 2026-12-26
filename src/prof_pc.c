#include "global.h"
#include "event_data.h"
#include "pokedex.h"
#include "field_message_box.h"

extern const u8 PokedexRating_Text_LessThan10[];
extern const u8 PokedexRating_Text_LessThan20[];
extern const u8 PokedexRating_Text_LessThan30[];
extern const u8 PokedexRating_Text_LessThan40[];
extern const u8 PokedexRating_Text_LessThan50[];
extern const u8 PokedexRating_Text_LessThan60[];
extern const u8 PokedexRating_Text_LessThan70[];
extern const u8 PokedexRating_Text_LessThan80[];
extern const u8 PokedexRating_Text_LessThan90[];
extern const u8 PokedexRating_Text_LessThan100[];
extern const u8 PokedexRating_Text_LessThan110[];
extern const u8 PokedexRating_Text_LessThan120[];
extern const u8 PokedexRating_Text_LessThan130[];
extern const u8 PokedexRating_Text_LessThan140[];
extern const u8 PokedexRating_Text_LessThan200[];
extern const u8 PokedexRating_Text_LessThan300[];
extern const u8 PokedexRating_Text_300OrMore[];
extern const u8 PokedexRating_Text_Complete[];

// Seen and caught counts for Oak and his aides. Always the whole Pokédex (25 December 2026):
// the original counted only Kanto unless gSpecialVar_0x8004 was set, which is now ignored.
u16 GetPokedexCount(void)
{
    gSpecialVar_0x8005 = GetNationalPokedexCount(FLAG_GET_SEEN);
    gSpecialVar_0x8006 = GetNationalPokedexCount(FLAG_GET_CAUGHT);
    return IsNationalPokedexEnabled();
}

static const u8 *GetProfOaksRatingMessageByCount(u16 count)
{
    gSpecialVar_Result = FALSE;

    // Leaves out the event Pokémon (Mew, Lugia, Ho-Oh, Celebi, Jirachi and Deoxys)
    if (HasAllMons())
    {
        gSpecialVar_Result = TRUE;
        return PokedexRating_Text_Complete;
    }

    if (count < 10)
        return PokedexRating_Text_LessThan10;

    if (count < 20)
        return PokedexRating_Text_LessThan20;

    if (count < 30)
        return PokedexRating_Text_LessThan30;

    if (count < 40)
        return PokedexRating_Text_LessThan40;

    if (count < 50)
        return PokedexRating_Text_LessThan50;

    if (count < 60)
        return PokedexRating_Text_LessThan60;

    if (count < 70)
        return PokedexRating_Text_LessThan70;

    if (count < 80)
        return PokedexRating_Text_LessThan80;

    if (count < 90)
        return PokedexRating_Text_LessThan90;

    if (count < 100)
        return PokedexRating_Text_LessThan100;

    if (count < 110)
        return PokedexRating_Text_LessThan110;

    if (count < 120)
        return PokedexRating_Text_LessThan120;

    if (count < 130)
        return PokedexRating_Text_LessThan130;

    if (count < 140)
        return PokedexRating_Text_LessThan140;

    if (count < 200)
        return PokedexRating_Text_LessThan200;

    if (count < 300)
        return PokedexRating_Text_LessThan300;

    return PokedexRating_Text_300OrMore;
}

void GetProfOaksRatingMessage(void)
{
    ShowFieldMessage(GetProfOaksRatingMessageByCount(gSpecialVar_0x8004));
}
