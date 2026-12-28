// SAFARI ZONE surfing and fishing (owner, 14 December 2026): the same lists for all four areas.
// The normal tables only have room for 5 surfing and 2/3/5 fishing slots, so the Safari Zone has
// its own lists of any length here. The game uses these INSTEAD of the Safari surfing and fishing
// lists in wild_encounters.json (those are only a rough copy, for Porymap); how often something
// bites or appears still comes from wild_encounters.json, and so does the Safari grass.
//
// To change one: each Pokémon is { lowest level, highest level, species }, and its chance is the
// number in the same place in the list under it. Each list of chances must add up to 100.

static const struct WildPokemon sSafariSurfMons[] =
{
    { 20, 30, SPECIES_PSYDUCK },
    { 20, 30, SPECIES_WOOPER },
    { 20, 30, SPECIES_SLOWPOKE },
    { 28, 31, SPECIES_GOLDUCK },
    { 28, 31, SPECIES_QUAGSIRE },
    { 15, 25, SPECIES_DRATINI },
    { 30, 35, SPECIES_DRAGONAIR },
    { 30, 35, SPECIES_SEAKING },
};
static const u8 sSafariSurfChances[ARRAY_COUNT(sSafariSurfMons)] = { 20, 20, 20, 10, 10, 10, 5, 5 };

static const struct WildPokemon sSafariOldRodMons[] =
{
    { 5, 15, SPECIES_MAGIKARP },
};
static const u8 sSafariOldRodChances[ARRAY_COUNT(sSafariOldRodMons)] = { 100 };

static const struct WildPokemon sSafariGoodRodMons[] =
{
    { 20, 30, SPECIES_CHINCHOU },
    { 20, 30, SPECIES_POLIWAG },
    { 20, 30, SPECIES_STARYU },
    { 20, 30, SPECIES_SHELLDER },
    { 20, 30, SPECIES_HORSEA },
};
static const u8 sSafariGoodRodChances[ARRAY_COUNT(sSafariGoodRodMons)] = { 20, 20, 20, 20, 20 };

static const struct WildPokemon sSafariSuperRodMons[] =
{
    { 25, 35, SPECIES_SEAKING },
    { 25, 35, SPECIES_QWILFISH },
    { 15, 25, SPECIES_DRATINI },
    { 25, 35, SPECIES_SEADRA },
    { 30, 35, SPECIES_DRAGONAIR },
};
static const u8 sSafariSuperRodChances[ARRAY_COUNT(sSafariSuperRodMons)] = { 40, 35, 10, 10, 5 };

// The HOENN SAFARI's own lists (owner, 28 December 2026), used on a HOENN visit
static const struct WildPokemon sHoennSafariSurfMons[] =
{
    { 35, 38, SPECIES_LOTAD },
    { 35, 38, SPECIES_SURSKIT },
    { 42, 44, SPECIES_LOMBRE },
    { 42, 44, SPECIES_MASQUERAIN },
};
static const u8 sHoennSafariSurfChances[ARRAY_COUNT(sHoennSafariSurfMons)] = { 35, 35, 15, 15 };

static const struct WildPokemon sHoennSafariOldRodMons[] =
{
    { 35, 37, SPECIES_BARBOACH },
};
static const u8 sHoennSafariOldRodChances[ARRAY_COUNT(sHoennSafariOldRodMons)] = { 100 };

static const struct WildPokemon sHoennSafariGoodRodMons[] =
{
    { 35, 38, SPECIES_BARBOACH },
    { 36, 39, SPECIES_CORPHISH },
};
static const u8 sHoennSafariGoodRodChances[ARRAY_COUNT(sHoennSafariGoodRodMons)] = { 50, 50 };

static const struct WildPokemon sHoennSafariSuperRodMons[] =
{
    { 42, 44, SPECIES_WHISCASH },
    { 42, 44, SPECIES_CRAWDAUNT },
};
static const u8 sHoennSafariSuperRodChances[ARRAY_COUNT(sHoennSafariSuperRodMons)] = { 50, 50 };
