// Trainer party data exists for all of the RS trainer classes, but
// are only filled with one of the following placeholder pokemon.
// The actual FRLG trainer party data starts after these.
// A trainer's Pokemon has its species' first ability. To use the second one, add
//     .secondAbility = TRUE,
// to that Pokemon's entry. It does nothing for a species with only one ability.

#define DUMMY_TRAINER_MON           \
    {                               \
        .lvl = 5,                   \
        .species = SPECIES_EKANS,   \
    }

#define DUMMY_TRAINER_MON_IV        \
    {                               \
        .iv = 100,                  \
        .lvl = 5,                   \
        .species = SPECIES_EKANS,   \
    }

// Copy of Swimmer Male Finn's party
#define DUMMY_TRAINER_STARMIE       \
    {                               \
        .lvl = 38,                  \
        .species = SPECIES_STARMIE, \
    }

// JESSIE & JAMES at the ROOST CAFE after the 8th badge (owner's team, 10 December 2026; moves and items by Claude)
static const struct TrainerMonItemCustomMoves sParty_RocketDuoCafe[] = {
    {
        .iv = 200,
        .lvl = 50,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP, MOVE_DARK_PULSE, MOVE_FLAMETHROWER},
    },
    {
        .iv = 200,
        .lvl = 50,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_POISON_JAB, MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_GLARE},
    },
    {
        .iv = 200,
        .lvl = 48,
        .species = SPECIES_LICKITUNG,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BODY_SLAM, MOVE_KNOCK_OFF, MOVE_THUNDERBOLT, MOVE_FLAMETHROWER},
    },
    {
        .iv = 200,
        .lvl = 48,
        .species = SPECIES_WOBBUFFET,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_COUNTER, MOVE_MIRROR_COAT, MOVE_ENCORE, MOVE_DESTINY_BOND},
    },
    {
        .iv = 200,
        .lvl = 48,
        .species = SPECIES_VICTREEBEL,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_LEAF_BLADE, MOVE_SLUDGE_BOMB, MOVE_SLEEP_POWDER, MOVE_KNOCK_OFF},
    },
    {
        .iv = 200,
        .lvl = 14,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_AMULET_COIN,
        .moves = {MOVE_PAY_DAY, MOVE_FAKE_OUT, MOVE_BITE, MOVE_FURY_SWIPES},
    },
};

// JESSIE & JAMES at the ROOST CAFE after the Champion
// KUNOICHI JANINE, Fuchsia City after the Champion (owner's team, 13 December 2026); every one holds a BRIGHTPOWDER
static const struct TrainerMonItemCustomMoves sParty_KunoichiJanine[] = {
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_ARIADOS,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_POISON_JAB, MOVE_TOXIC, MOVE_SHADOW_BALL, MOVE_PROTECT},
        .nature = TRAINER_NATURE(NATURE_BRAVE), // +Atk -Spe: slow, mostly physical
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_VENOMOTH,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_QUIVER_DANCE, MOVE_BUG_BUZZ, MOVE_PSYCHIC, MOVE_SLEEP_POWDER},
        .nature = TRAINER_NATURE(NATURE_TIMID), // +Spe -Atk: special
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_TOXIC, MOVE_DOUBLE_TEAM, MOVE_HEAT_WAVE, MOVE_POISON_FANG},
        .nature = TRAINER_NATURE(NATURE_NAIVE), // +Spe -SpDef: keeps both Atk and SpAtk
    },
};

static const struct TrainerMonItemCustomMoves sParty_RocketDuoCafeChampion[] = {
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP, MOVE_DARK_PULSE, MOVE_FLAMETHROWER},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_POISON_JAB, MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_GLARE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_LICKITUNG,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BODY_SLAM, MOVE_KNOCK_OFF, MOVE_THUNDERBOLT, MOVE_FLAMETHROWER},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_WOBBUFFET,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_COUNTER, MOVE_MIRROR_COAT, MOVE_ENCORE, MOVE_DESTINY_BOND},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_VICTREEBEL,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_LEAF_BLADE, MOVE_SLUDGE_BOMB, MOVE_SLEEP_POWDER, MOVE_KNOCK_OFF},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_AMULET_COIN,
        .moves = {MOVE_PAY_DAY, MOVE_FAKE_OUT, MOVE_BITE, MOVE_FURY_SWIPES},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RocketDuoBikeParts[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_RATICATE,
        .moves = {MOVE_SUPER_FANG, MOVE_HYPER_FANG, MOVE_QUICK_ATTACK, MOVE_CRUNCH},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_HITMONTOP,
        .moves = {MOVE_MACH_PUNCH, MOVE_FAKE_OUT, MOVE_DETECT, MOVE_RAPID_SPIN},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_CLOYSTER,
        .moves = {MOVE_PROTECT, MOVE_BUBBLE_BEAM, MOVE_ICY_WIND, MOVE_CLAMP},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_TENTACRUEL,
        .moves = {MOVE_ACID, MOVE_BUBBLE_BEAM, MOVE_BARRIER, MOVE_SUPERSONIC},
    },
};
// BUTCH & CASSIDY after the Champion: everything they have used so far
static const struct TrainerMonItemCustomMoves sParty_RocketDuoGatehouse[] = {
    {
        .iv = 255,
        .lvl = 57,
        .secondAbility = TRUE, // Guts
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_SUPER_FANG, MOVE_HYPER_FANG, MOVE_CRUNCH, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 57,
        .secondAbility = TRUE, // Technician
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_FAKE_OUT, MOVE_MACH_PUNCH, MOVE_TRIPLE_KICK, MOVE_DETECT},
    },
    {
        .iv = 255,
        .lvl = 58,
        .secondAbility = TRUE, // Skill Link
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_ICICLE_SPEAR, MOVE_ROCK_BLAST, MOVE_SURF, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SURF, MOVE_ICE_BEAM, MOVE_BARRIER},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_CROSS_CHOP, MOVE_THRASH, MOVE_ROCK_TOMB, MOVE_SHADOW_CLAW},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_HOUNDOOM,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_DARK_PULSE, MOVE_WILL_O_WISP, MOVE_TAUNT},
    },
};
// BROCK after the Champion (owner's team, 30 December 2026).
static const struct TrainerMonItemCustomMoves sParty_GymChallengeBrock[] = {
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_QUICK_CLAW,
        .secondAbility = TRUE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_EXPLOSION, MOVE_BULLDOZE, MOVE_SANDSTORM},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_TYRANITAR,
        .heldItem = ITEM_CHOPLE_BERRY,
        .moves = {MOVE_STRENGTH, MOVE_CRUNCH, MOVE_SCARY_FACE, MOVE_ICE_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_OMASTAR,
        .heldItem = ITEM_WHITE_HERB,
        .secondAbility = TRUE,
        .moves = {MOVE_SHELL_SMASH, MOVE_ICE_BEAM, MOVE_SURF, MOVE_POWER_GEM},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_KABUTOPS,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_WATERFALL, MOVE_ROCK_SLIDE, MOVE_AQUA_JET, MOVE_SWORDS_DANCE},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_SUDOWOODO,
        .heldItem = ITEM_ROCKY_HELMET,
        .secondAbility = TRUE,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_ROCK_SLIDE, MOVE_LOW_KICK, MOVE_MIMIC},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_SITRUS_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE, MOVE_DOUBLE_EDGE, MOVE_FIRE_PUNCH},
    },
};
static const struct TrainerMonNoItemDefaultMoves sParty_Interviewer[] = {DUMMY_TRAINER_MON};
// MISTY after the Champion (owner's team, 31 December 2026)
static const struct TrainerMonItemCustomMoves sParty_GymChallengeMisty[] = {
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_WACAN_BERRY,
        .moves = {MOVE_WATERFALL, MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_HYPER_BEAM},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_RAIN_DANCE, MOVE_SURF, MOVE_DRAGON_PULSE, MOVE_FLASH_CANNON},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_QUAGSIRE,
        .heldItem = ITEM_LEFTOVERS,
        .secondAbility = TRUE,
        .moves = {MOVE_EARTHQUAKE, MOVE_CURSE, MOVE_YAWN, MOVE_WATERFALL},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_GOLDUCK,
        .heldItem = ITEM_CHOICE_SPECS,
        .moves = {MOVE_SURF, MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_POWER_GEM},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_MILOTIC,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_REST, MOVE_SLEEP_TALK, MOVE_ICE_BEAM, MOVE_SURF},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_THUNDERBOLT, MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_PSYCHIC},
    },
};
// LT. SURGE after the Champion (owner's team, 31 December 2026)
static const struct TrainerMonItemCustomMoves sParty_GymChallengeLtSurge[] = {
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_ELECTABUZZ,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_THUNDERBOLT, MOVE_CROSS_CHOP, MOVE_FIRE_PUNCH, MOVE_PSYCHO_POWER},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_JOLTEON,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_THUNDERBOLT, MOVE_SHADOW_BALL, MOVE_BATON_PASS, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_SHUCA_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_FLASH_CANNON, MOVE_THUNDERBOLT, MOVE_EXPLOSION, MOVE_REFLECT},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_FOCUS_BAND,
        .secondAbility = TRUE,
        .moves = {MOVE_RAIN_DANCE, MOVE_THUNDER, MOVE_EXPLOSION, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_LANTURN,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_THUNDERBOLT, MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_SIGNAL_BEAM},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_DOUBLE_TEAM, MOVE_THUNDERBOLT, MOVE_SURF, MOVE_FOCUS_BLAST},
    },
};
// KOGA after the Champion (owner's team, 31 December 2026)
static const struct TrainerMonItemCustomMoves sParty_GymChallengeKoga[] = {
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_VENOMOTH,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_QUIVER_DANCE, MOVE_PSYCHIC, MOVE_SIGNAL_BEAM, MOVE_SLEEP_POWDER},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_FORRETRESS,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SPIKES, MOVE_TOXIC, MOVE_PROTECT, MOVE_IRON_HEAD},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SWORDS_DANCE, MOVE_AERIAL_ACE, MOVE_X_SCISSOR, MOVE_BATON_PASS},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SURF, MOVE_SLUDGE_BOMB, MOVE_ICE_BEAM, MOVE_GIGA_DRAIN},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_MUK,
        .heldItem = ITEM_LUM_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_CURSE, MOVE_POISON_JAB, MOVE_BRICK_BREAK, MOVE_SHADOW_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_POISON_JAB, MOVE_AERIAL_ACE, MOVE_CONFUSE_RAY, MOVE_STEEL_WING},
    },
};
// ERIKA after the Champion (owner's team, 31 December 2026)
static const struct TrainerMonItemCustomMoves sParty_GymChallengeErika[] = {
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_MEGANIUM,
        .heldItem = ITEM_FLAME_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_MOONBLAST, MOVE_PROTECT, MOVE_GIGA_DRAIN, MOVE_SYNTHESIS},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_BELLOSSOM,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_SLEEP_POWDER, MOVE_DRAIN_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_TANGELA,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_GIGA_DRAIN, MOVE_LEECH_SEED, MOVE_SUNNY_DAY, MOVE_TOXIC},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_JUMPLUFF,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SLEEP_POWDER, MOVE_LEECH_SEED, MOVE_SUBSTITUTE, MOVE_AIR_SLASH},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_VICTREEBEL,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_LEAF_BLADE, MOVE_SLUDGE_BOMB, MOVE_SUNNY_DAY, MOVE_GROWTH},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_ENERGY_BALL, MOVE_SLUDGE_BOMB, MOVE_MOONLIGHT, MOVE_SUNNY_DAY},
    },
};
static const struct TrainerMonNoItemDefaultMoves sParty_HexManiac[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonItemDefaultMoves sParty_LadyJacki2[] = {
    {
        .iv = 150,
        .lvl = 55,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_STARDUST,
    },
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_STARDUST,
    },
};
static const struct TrainerMonItemDefaultMoves sParty_LadyGillian2[] = {
    {
        .iv = 150,
        .lvl = 55,
        .species = SPECIES_CASTFORM,
        .heldItem = ITEM_STARDUST,
    },
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NUGGET,
    },
};
static const struct TrainerMonNoItemDefaultMoves sParty_RichBoy[] = {DUMMY_TRAINER_MON};
// SABRINA after the Champion (owner's team, 31 December 2026)
static const struct TrainerMonItemCustomMoves sParty_GymChallengeSabrina[] = {
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_MR_MIME,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_REFLECT, MOVE_LIGHT_SCREEN, MOVE_PSYCHIC, MOVE_DAZZLE_GLEAM},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_GIRAFARIG,
        .heldItem = ITEM_CHOICE_SPECS,
        .moves = {MOVE_PSYCHIC, MOVE_HYPER_VOICE, MOVE_THUNDERBOLT, MOVE_DAZZLE_GLEAM},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_JYNX,
        .heldItem = ITEM_COLBUR_BERRY,
        .moves = {MOVE_LOVELY_KISS, MOVE_ICE_BEAM, MOVE_PSYCHIC, MOVE_FOCUS_BLAST},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_SHADOW_BALL, MOVE_SLUDGE_BOMB, MOVE_THUNDERBOLT, MOVE_DESTINY_BOND},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_ESPEON,
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYCHIC, MOVE_SIGNAL_BEAM, MOVE_CALM_MIND, MOVE_SHADOW_BALL},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_DAZZLE_GLEAM},
    },
};
static const struct TrainerMonNoItemCustomMoves sParty_SwimmerMaleToby2[] = {
    {
        .iv = 150,
        .lvl = 55,
        .species = SPECIES_WAILMER,
        .moves = {MOVE_SURF, MOVE_ROLLOUT, MOVE_AMNESIA, MOVE_REST},
    },
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_SHARPEDO,
        .moves = {MOVE_WATERFALL, MOVE_CRUNCH, MOVE_SWAGGER, MOVE_SKULL_BASH},
    },
};
static const struct TrainerMonItemCustomMoves sParty_GymChallengeBlaine[] = {
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE, // Drought
        .moves = {MOVE_FLAMETHROWER, MOVE_SOLAR_BEAM, MOVE_WILL_O_WISP, MOVE_NASTY_PLOT},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_SHUCA_BERRY,
        .moves = {MOVE_FLAMETHROWER, MOVE_EARTH_POWER, MOVE_POWER_GEM, MOVE_RECOVER},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_OCTILLERY,
        .heldItem = ITEM_EXPERT_BELT,
        .secondAbility = TRUE, // Sniper
        .moves = {MOVE_SURF, MOVE_FLAMETHROWER, MOVE_SEED_BOMB, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_WIDE_LENS,
        .moves = {MOVE_FLARE_BLITZ, MOVE_MEGAHORN, MOVE_HI_JUMP_KICK, MOVE_POISON_JAB},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_MAGMAR,
        .heldItem = ITEM_ASSAULT_VEST,
        .moves = {MOVE_FIRE_BLAST, MOVE_PSYCHIC, MOVE_FOCUS_BLAST, MOVE_THUNDER_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_FLARE_BLITZ, MOVE_EXTREME_SPEED, MOVE_CLOSE_COMBAT, MOVE_WILD_CHARGE},
    },
};
static const struct TrainerMonNoItemDefaultMoves sParty_Guitarist[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Kindler[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSCamper[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BugManiac[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSPsychicM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSPsychicF[] = {DUMMY_TRAINER_MON};
// SELPHY's butler SEBASTIAN, RESORT GORGEOUS (owner, 27 December 2026: butler-like, mid 50s, no GARDEVOIR)
static const struct TrainerMonItemCustomMoves sParty_GentlemanSebastian[] = {
    {
        .iv = 150,
        .lvl = 54,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BODY_SLAM, MOVE_FAINT_ATTACK, MOVE_SHADOW_BALL, MOVE_SING},
    },
    {
        .iv = 150,
        .lvl = 54,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SURF, MOVE_AIR_SLASH, MOVE_ICE_BEAM, MOVE_PROTECT},
    },
    {
        .iv = 150,
        .lvl = 55,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_BODY_SLAM, MOVE_SWAGGER, MOVE_ROAR},
    },
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_SLOWKING,
        .heldItem = ITEM_KINGS_ROCK,
        .moves = {MOVE_SURF, MOVE_PSYCHIC, MOVE_YAWN, MOVE_SLACK_OFF},
    },
};
static const struct TrainerMonNoItemDefaultMoves sParty_EliteFourSidney[] = {DUMMY_TRAINER_MON};
// PHOEBE, BUGSY and KAREN where they are first met (owner's teams, 1 January 2027)
static const struct TrainerMonItemCustomMoves sParty_EliteFourPhoebe[] = {
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_FAKE_OUT, MOVE_KNOCK_OFF, MOVE_CONFUSE_RAY, MOVE_SHADOW_CLAW},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_BANETTE,
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_CLAW, MOVE_WILL_O_WISP, MOVE_THUNDERBOLT, MOVE_CURSE},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_DUSCLOPS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_WILL_O_WISP},
    },
};
static const struct TrainerMonNoItemDefaultMoves sParty_LeaderRoxanne[] = {DUMMY_TRAINER_MON};
// BRAWLY, TANOBY RUINS (owner, 28 December 2026)
static const struct TrainerMonItemCustomMoves sParty_LeaderBrawly[] = {
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_PSYCHO_POWER, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_WATERFALL, MOVE_DRAIN_PUNCH, MOVE_ICE_PUNCH, MOVE_HYPNOSIS},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_BLACK_BELT,
        .secondAbility = TRUE,
        .moves = {MOVE_MACH_PUNCH, MOVE_SEED_BOMB, MOVE_LEECH_SEED, MOVE_STUN_SPORE},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_FLAME_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_FACADE, MOVE_KNOCK_OFF, MOVE_FAKE_OUT},
    },
};
// LANCE & CLAIR, Route 12 gatehouse 2F: one shared team, LANCE's and CLAIR's in turn (owner, 28 December 2026)
static const struct TrainerMonItemCustomMoves sParty_LanceAndClair[] = {
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_AERODACTYL,
        .heldItem = ITEM_EXPERT_BELT,
        .secondAbility = TRUE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_CRUNCH, MOVE_TAILWIND, MOVE_DRAGON_CLAW},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_WATERFALL, MOVE_CRUNCH, MOVE_IRON_HEAD, MOVE_DRAGON_DANCE},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_CHARIZARD,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_DRAGON_PULSE, MOVE_HEAT_WAVE, MOVE_AIR_SLASH, MOVE_OVERHEAT},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_DRAGONAIR,
        .heldItem = ITEM_DRAGON_FANG,
        .moves = {MOVE_DRAGON_PULSE, MOVE_ICE_BEAM, MOVE_THUNDER_WAVE, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_DRAGONITE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DRAGON_CLAW, MOVE_FIRE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_ROOST},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_WHITE_HERB,
        .secondAbility = TRUE,
        .moves = {MOVE_DRACO_METEOR, MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_SMOKESCREEN},
    },
};
// Viridian City Trainer school students: one lesson each
static const struct TrainerMonNoItemCustomMoves sParty_SchoolKidM[] = {   // TIMMY: the FAIRY type
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_SNUBBULL,
        .moves = {MOVE_TACKLE, MOVE_SCARY_FACE, MOVE_TAIL_WHIP, MOVE_CHARM},
    },
};
static const struct TrainerMonNoItemCustomMoves sParty_SchoolKidF[] = {   // SALLY: status problems
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_ODDISH,
        .moves = {MOVE_ABSORB, MOVE_POISON_POWDER, MOVE_GROWTH, MOVE_NONE},
    },
};
static const struct TrainerMonNoItemDefaultMoves sParty_SrAndJr[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PokefanM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PokefanF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemCustomMoves sParty_ExpertMasao[] = {
    {
        .iv = 150,
        .lvl = 54,
        .species = SPECIES_SHELGON,
        .moves = {MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_BODY_SLAM, MOVE_PROTECT},
    },
    {
        .iv = 150,
        .lvl = 55,
        .species = SPECIES_METANG,
        .moves = {MOVE_METEOR_MASH, MOVE_PSYCHIC, MOVE_PURSUIT, MOVE_IRON_DEFENSE},
    },
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_SLAKING,
        .moves = {MOVE_BODY_SLAM, MOVE_FAINT_ATTACK, MOVE_YAWN, MOVE_SLACK_OFF},
    },
};
static const struct TrainerMonNoItemDefaultMoves sParty_ExpertF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemCustomMoves sParty_SchoolKidM2[] = {  // OLIVER: stat changes
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_NIDORAN_M,
        .moves = {MOVE_PECK, MOVE_LEER, MOVE_FOCUS_ENERGY, MOVE_NONE},
    },
};
// STEVEN STONE, Pewter Museum 2F (owner, 25 December 2026)
static const struct TrainerMonItemCustomMoves sParty_ChampionSteven[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_ROCKY_HELMET,
        .secondAbility = TRUE,
        .moves = {MOVE_DRILL_PECK, MOVE_TOXIC, MOVE_SPIKES, MOVE_ROOST},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_REFLECT},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_CRADILY,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_ANCIENT_POWER, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_ARMALDO,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_SWORDS_DANCE, MOVE_X_SCISSOR, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_AGGRON,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_IRON_HEAD, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE, MOVE_THUNDER_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_METAGROSS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_METEOR_MASH, MOVE_EARTHQUAKE, MOVE_PSYCHIC, MOVE_SHADOW_CLAW},
    },
};
// The special challenges at the BATTLE PAVILION (owner's teams, 31 December 2026), all at level 50
static const struct TrainerMonItemCustomMoves sParty_PavilionBrock[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_SALAC_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_SPIKES, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_EXPLOSION},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_HP_ATK_SPD4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_TYRANITAR,
        .heldItem = ITEM_CHOPLE_BERRY,
        .moves = {MOVE_CRUNCH, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_HP_ATK_SPD4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_OMASTAR,
        .heldItem = ITEM_WHITE_HERB,
        .secondAbility = TRUE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_POWER_GEM, MOVE_SHELL_SMASH},
        .nature = TRAINER_NATURE(NATURE_MODEST),
        .evs = TRAINER_EVS_HP_SPA_DEF4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_KABUTOPS,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_SWORDS_DANCE, MOVE_AQUA_JET, MOVE_WATERFALL, MOVE_ROCK_SLIDE},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_AERODACTYL,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE, MOVE_DOUBLE_EDGE, MOVE_DRAGON_CLAW},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_LEFTOVERS,
        .secondAbility = TRUE,
        .moves = {MOVE_CURSE, MOVE_EARTHQUAKE, MOVE_IRON_HEAD, MOVE_ROCK_SLIDE},
        .nature = TRAINER_NATURE(NATURE_CAREFUL),
        .evs = TRAINER_EVS_HP_SPD_ATK4,
    },
};
static const struct TrainerMonItemCustomMoves sParty_PavilionMisty[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_POLITOED,
        .heldItem = ITEM_SITRUS_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_PERISH_SONG, MOVE_HYPNOSIS},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_SURF, MOVE_DRAGON_PULSE, MOVE_ICE_BEAM, MOVE_RAIN_DANCE},
        .nature = TRAINER_NATURE(NATURE_MODEST),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_WACAN_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_CRUNCH},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_QUAGSIRE,
        .heldItem = ITEM_ROCKY_HELMET,
        .secondAbility = TRUE,
        .moves = {MOVE_CURSE, MOVE_EARTHQUAKE, MOVE_WATERFALL, MOVE_YAWN},
        .nature = TRAINER_NATURE(NATURE_IMPISH),
        .evs = TRAINER_EVS_HP_DEF_SPD4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MILOTIC,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_RECOVER, MOVE_TOXIC, MOVE_ICE_BEAM, MOVE_SURF},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_HYDRO_PUMP, MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_THUNDERBOLT},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
};
static const struct TrainerMonItemCustomMoves sParty_PavilionLtSurge[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_ELECTABUZZ,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_THUNDERBOLT, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_CROSS_CHOP},
        .nature = TRAINER_NATURE(NATURE_NAIVE),
        .evs = TRAINER_EVS_ATK_SPE_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_SHUCA_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_THUNDERBOLT, MOVE_FLASH_CANNON, MOVE_THUNDER_WAVE, MOVE_EXPLOSION},
        .nature = TRAINER_NATURE(NATURE_RASH),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_JOLTEON,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_THUNDERBOLT, MOVE_SHADOW_BALL, MOVE_WISH, MOVE_PROTECT},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_LANTURN,
        .heldItem = ITEM_ASSAULT_VEST,
        .secondAbility = TRUE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_THUNDERBOLT, MOVE_SIGNAL_BEAM},
        .nature = TRAINER_NATURE(NATURE_MODEST),
        .evs = TRAINER_EVS_DEF_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_ZAPDOS,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_THUNDERBOLT, MOVE_HEAT_WAVE, MOVE_ROOST, MOVE_THUNDER_WAVE},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPE4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_CALM_MIND, MOVE_THUNDERBOLT, MOVE_SURF, MOVE_FOCUS_BLAST},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
};
static const struct TrainerMonItemCustomMoves sParty_PavilionErika[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_JUMPLUFF,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_SUNNY_DAY, MOVE_SLEEP_POWDER, MOVE_LEECH_SEED, MOVE_GIGA_DRAIN},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_HP_SPE_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MEGANIUM,
        .heldItem = ITEM_FLAME_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_MOONBLAST, MOVE_GIGA_DRAIN, MOVE_SYNTHESIS, MOVE_SUNNY_DAY},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPD4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_TANGELA,
        .heldItem = ITEM_LEFTOVERS,
        .secondAbility = TRUE,
        .moves = {MOVE_SLEEP_POWDER, MOVE_LEAF_STORM, MOVE_LEECH_SEED, MOVE_SHOCK_WAVE},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_SOLAR_BEAM, MOVE_PSYCHIC, MOVE_SLEEP_POWDER, MOVE_GIGA_DRAIN},
        .nature = TRAINER_NATURE(NATURE_MODEST),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_VICTREEBEL,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_LEAF_BLADE, MOVE_POISON_JAB, MOVE_SLEEP_POWDER},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_DAZZLE_GLEAM},
        .nature = TRAINER_NATURE(NATURE_MODEST),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
};
static const struct TrainerMonItemCustomMoves sParty_PavilionKoga[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_FORRETRESS,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SPIKES, MOVE_EARTHQUAKE, MOVE_IRON_HEAD, MOVE_EXPLOSION},
        .nature = TRAINER_NATURE(NATURE_RELAXED),
        .evs = TRAINER_EVS_HP_DEF_ATK4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_VENOMOTH,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_QUIVER_DANCE, MOVE_SLEEP_POWDER, MOVE_SIGNAL_BEAM, MOVE_PSYCHIC},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_WILL_O_WISP, MOVE_SLUDGE_BOMB, MOVE_FLAMETHROWER, MOVE_EXPLOSION},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_ASSAULT_VEST,
        .secondAbility = TRUE,
        .moves = {MOVE_SURF, MOVE_SLUDGE_BOMB, MOVE_ICE_BEAM, MOVE_GIGA_DRAIN},
        .nature = TRAINER_NATURE(NATURE_MODEST),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MUK,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_POISON_JAB, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_BRICK_BREAK},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_HP_ATK_SPD4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_NASTY_PLOT, MOVE_SLUDGE_BOMB, MOVE_AIR_SLASH, MOVE_HEAT_WAVE},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
};
static const struct TrainerMonItemCustomMoves sParty_PavilionSabrina[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MR_MIME,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_REFLECT, MOVE_LIGHT_SCREEN, MOVE_PSYCHIC, MOVE_DAZZLE_GLEAM},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_HP_SPE_DEF4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_LEFTOVERS,
        .secondAbility = TRUE,
        .moves = {MOVE_MOONBLAST, MOVE_PSYCHIC, MOVE_WILL_O_WISP, MOVE_THUNDERBOLT},
        .nature = TRAINER_NATURE(NATURE_MODEST),
        .evs = TRAINER_EVS_HP_SPA_DEF4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_JYNX,
        .heldItem = ITEM_COLBUR_BERRY,
        .moves = {MOVE_LOVELY_KISS, MOVE_ICE_BEAM, MOVE_PSYCHIC, MOVE_FOCUS_BLAST},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_SHADOW_BALL, MOVE_SLUDGE_BOMB, MOVE_THUNDERBOLT, MOVE_DESTINY_BOND},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_ESPEON,
        .heldItem = ITEM_CHOICE_SPECS,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_SIGNAL_BEAM, MOVE_TRICK},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_CALM_MIND, MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_DAZZLE_GLEAM},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
};
static const struct TrainerMonItemCustomMoves sParty_PavilionBlaine[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_NASTY_PLOT, MOVE_FLAMETHROWER, MOVE_SOLAR_BEAM, MOVE_WILL_O_WISP},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_SHUCA_BERRY,
        .moves = {MOVE_FLAMETHROWER, MOVE_EARTH_POWER, MOVE_POWER_GEM, MOVE_RECOVER},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MOLTRES,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_FLAMETHROWER, MOVE_AIR_SLASH, MOVE_SCORCH_SAND, MOVE_ROOST},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_DEF4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_WIDE_LENS,
        .moves = {MOVE_FLARE_BLITZ, MOVE_MEGAHORN, MOVE_HI_JUMP_KICK, MOVE_POISON_JAB},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MAGMAR,
        .heldItem = ITEM_ASSAULT_VEST,
        .moves = {MOVE_FIRE_BLAST, MOVE_PSYCHIC, MOVE_FOCUS_BLAST, MOVE_THUNDER_PUNCH},
        .nature = TRAINER_NATURE(NATURE_MILD),
        .evs = TRAINER_EVS_SPE_SPA_ATK4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_FLARE_BLITZ, MOVE_EXTREME_SPEED, MOVE_CLOSE_COMBAT, MOVE_WILD_CHARGE},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
};
static const struct TrainerMonNoItemDefaultMoves sParty_DragonTamer[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSBirdKeeper[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_NinjaBoy[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BattleGirl[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemCustomMoves sParty_PainterDaisy2[] = {
    {
        .iv = 150,
        .lvl = 55,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_DYNAMIC_PUNCH, MOVE_DIZZY_PUNCH, MOVE_FOCUS_PUNCH, MOVE_MEGA_PUNCH},
    },
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_CRAWDAUNT,
        .moves = {MOVE_CRABHAMMER, MOVE_SWORDS_DANCE, MOVE_NIGHT_SLASH, MOVE_CRUNCH},
    },
};
static const struct TrainerMonNoItemDefaultMoves sParty_RSPicnicker[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSTwins[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSSailor[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BoarderM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BoarderF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemCustomMoves sParty_PainterCelina2[] = {
    {
        .iv = 150,
        .lvl = 55,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_FLY, MOVE_DIG, MOVE_DIVE, MOVE_BOUNCE},
    },
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_ZANGOOSE,
        .moves = {MOVE_CRUSH_CLAW, MOVE_TAUNT, MOVE_DETECT, MOVE_CLOSE_COMBAT},
    },
};
static const struct TrainerMonNoItemDefaultMoves sParty_Wally[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonItemCustomMoves sParty_Brendan[] = {
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_FACADE, MOVE_BRAVE_BIRD, MOVE_STEEL_WING, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_SEED_BOMB, MOVE_DRAIN_PUNCH, MOVE_MACH_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_WAILORD,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_WATER_SPOUT, MOVE_SURF, MOVE_ICE_BEAM, MOVE_AMNESIA},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_DRAGON_CLAW, MOVE_EARTHQUAKE, MOVE_FIRE_PUNCH, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_GIGA_IMPACT, MOVE_EARTHQUAKE, MOVE_SHADOW_CLAW, MOVE_SLACK_OFF},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_SITRUS_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_FLARE_BLITZ, MOVE_SKY_UPPERCUT, MOVE_ROCK_SLIDE, MOVE_SWORDS_DANCE},
    },
};
static const struct TrainerMonItemCustomMoves sParty_Brendan2[] = {
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_FACADE, MOVE_BRAVE_BIRD, MOVE_STEEL_WING, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_SEED_BOMB, MOVE_DRAIN_PUNCH, MOVE_MACH_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_QUICK_CLAW,
        .secondAbility = TRUE,
        .moves = {MOVE_ERUPTION, MOVE_FLAMETHROWER, MOVE_EARTH_POWER, MOVE_WILL_O_WISP},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_DRAGON_CLAW, MOVE_EARTHQUAKE, MOVE_FIRE_PUNCH, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_GIGA_IMPACT, MOVE_EARTHQUAKE, MOVE_SHADOW_CLAW, MOVE_SLACK_OFF},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_SWAMPERT,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH, MOVE_ROCK_SLIDE},
    },
};
static const struct TrainerMonItemCustomMoves sParty_Brendan3[] = {
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_FACADE, MOVE_BRAVE_BIRD, MOVE_STEEL_WING, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_WAILORD,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_WATER_SPOUT, MOVE_SURF, MOVE_ICE_BEAM, MOVE_AMNESIA},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_QUICK_CLAW,
        .secondAbility = TRUE,
        .moves = {MOVE_ERUPTION, MOVE_FLAMETHROWER, MOVE_EARTH_POWER, MOVE_WILL_O_WISP},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_DRAGON_CLAW, MOVE_EARTHQUAKE, MOVE_FIRE_PUNCH, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_GIGA_IMPACT, MOVE_EARTHQUAKE, MOVE_SHADOW_CLAW, MOVE_SLACK_OFF},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_SCEPTILE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_LEAF_STORM, MOVE_GIGA_DRAIN, MOVE_DRAGON_PULSE, MOVE_FOCUS_BLAST},
    },
};
static const struct TrainerMonItemCustomMoves sParty_May[] = {
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_QUIVER_DANCE, MOVE_BUG_BUZZ, MOVE_GIGA_DRAIN, MOVE_PSYCHIC},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_STUN_SPORE},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_TORKOAL,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_FLAMETHROWER, MOVE_EARTH_POWER, MOVE_WILL_O_WISP, MOVE_IRON_DEFENSE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_DRAGON_CLAW, MOVE_EARTHQUAKE, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_LEFTOVERS,
        .secondAbility = TRUE,
        .moves = {MOVE_BODY_SLAM, MOVE_EARTHQUAKE, MOVE_CRUNCH, MOVE_YAWN},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_SWAMPERT,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH, MOVE_ROCK_SLIDE},
    },
};
static const struct TrainerMonItemCustomMoves sParty_May2[] = {
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_QUIVER_DANCE, MOVE_BUG_BUZZ, MOVE_GIGA_DRAIN, MOVE_PSYCHIC},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_TORKOAL,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_FLAMETHROWER, MOVE_EARTH_POWER, MOVE_WILL_O_WISP, MOVE_IRON_DEFENSE},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_MILOTIC,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_RECOVER, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_DRAGON_CLAW, MOVE_EARTHQUAKE, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_LEFTOVERS,
        .secondAbility = TRUE,
        .moves = {MOVE_BODY_SLAM, MOVE_EARTHQUAKE, MOVE_CRUNCH, MOVE_YAWN},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_SCEPTILE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_LEAF_STORM, MOVE_GIGA_DRAIN, MOVE_DRAGON_PULSE, MOVE_FOCUS_BLAST},
    },
};
static const struct TrainerMonItemCustomMoves sParty_May3[] = {
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_QUIVER_DANCE, MOVE_BUG_BUZZ, MOVE_GIGA_DRAIN, MOVE_PSYCHIC},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_STUN_SPORE},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_MILOTIC,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_RECOVER, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_DRAGON_CLAW, MOVE_EARTHQUAKE, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_LEFTOVERS,
        .secondAbility = TRUE,
        .moves = {MOVE_BODY_SLAM, MOVE_EARTHQUAKE, MOVE_CRUNCH, MOVE_YAWN},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_SITRUS_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_FLARE_BLITZ, MOVE_SKY_UPPERCUT, MOVE_ROCK_SLIDE, MOVE_SWORDS_DANCE},
    },
};
static const struct TrainerMonNoItemCustomMoves sParty_BugCatcherWendell[] = {
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_WURMPLE,
        .moves = {MOVE_TACKLE, MOVE_POISON_STING, MOVE_STRING_SHOT, MOVE_NONE},
    },
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_SILCOON,
        .moves = {MOVE_TACKLE, MOVE_POISON_STING, MOVE_STRING_SHOT, MOVE_HARDEN},
    },
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_CASCOON,
        .moves = {MOVE_TACKLE, MOVE_POISON_STING, MOVE_STRING_SHOT, MOVE_HARDEN},
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_BEAUTIFLY,
        .moves = {MOVE_BUG_BUZZ, MOVE_GIGA_DRAIN, MOVE_STUN_SPORE, MOVE_QUIVER_DANCE},
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_DUSTOX,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_PSYBEAM, MOVE_SILVER_WIND, MOVE_MOONLIGHT},
    },
};
static const struct TrainerMonNoItemDefaultMoves sParty_OldCouple[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonItemCustomMoves sParty_PavilionVisitorBugsy[] = {
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_FORRETRESS,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_SPIKES, MOVE_IRON_HEAD, MOVE_EARTHQUAKE, MOVE_EXPLOSION},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_SLEEP_POWDER, MOVE_QUIVER_DANCE, MOVE_BUG_BUZZ, MOVE_AIR_SLASH},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_BEEDRILL,
        .heldItem = ITEM_CHOICE_BAND,
        .secondAbility = TRUE,
        .moves = {MOVE_X_SCISSOR, MOVE_POISON_JAB, MOVE_BRICK_BREAK, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_PINSIR,
        .heldItem = ITEM_ASSAULT_VEST,
        .moves = {MOVE_X_SCISSOR, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_CLOSE_COMBAT},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_CHOICE_SCARF,
        .moves = {MOVE_MEGAHORN, MOVE_CLOSE_COMBAT, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_SCYTHER,
        .heldItem = ITEM_EVIOLITE,
        .secondAbility = TRUE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_X_SCISSOR},
    },
};
static const struct TrainerMonItemCustomMoves sParty_LeaderBugsy[] = {
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SLEEP_POWDER, MOVE_BUG_BUZZ, MOVE_AIR_SLASH, MOVE_GIGA_DRAIN},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_BEEDRILL,
        .heldItem = ITEM_POISON_BARB,
        .secondAbility = TRUE,
        .moves = {MOVE_POISON_JAB, MOVE_X_SCISSOR, MOVE_BRICK_BREAK, MOVE_FOCUS_ENERGY},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_SCYTHER,
        .heldItem = ITEM_SHARP_BEAK,
        .secondAbility = TRUE,
        .moves = {MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_X_SCISSOR, MOVE_SWORDS_DANCE},
    },
};
static const struct TrainerMonItemCustomMoves sParty_EliteFourKaren[] = {
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_MURKROW,
        .heldItem = ITEM_SCOPE_LENS,
        .moves = {MOVE_NIGHT_SLASH, MOVE_DRILL_PECK, MOVE_THUNDER_WAVE, MOVE_TAUNT},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_UMBREON,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_DARK_PULSE, MOVE_CONFUSE_RAY, MOVE_MOONLIGHT, MOVE_PSYCHIC},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_HOUNDOOM,
        .heldItem = ITEM_CHARCOAL,
        .secondAbility = TRUE,
        .moves = {MOVE_FLAMETHROWER, MOVE_DARK_PULSE, MOVE_SLUDGE_BOMB, MOVE_DESTINY_BOND},
    },
};
// The BATTLE PAVILION's visitors (owner's teams, 31 December 2026). BRENDAN's and MAY's second and third teams are for a
// player who chose TORCHIC or MUDKIP from BIRCH, as on Seven Island
static const struct TrainerMonItemCustomMoves sParty_PavilionVisitorJanine[] = {
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_QWILFISH,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_SPIKES, MOVE_TAUNT, MOVE_WATERFALL, MOVE_DESTINY_BOND},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_ARIADOS,
        .heldItem = ITEM_SCOPE_LENS,
        .secondAbility = TRUE,
        .moves = {MOVE_NIGHT_SLASH, MOVE_POISON_JAB, MOVE_MEGAHORN, MOVE_SWORDS_DANCE},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_GLARE, MOVE_CRUNCH, MOVE_POISON_JAB, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_EARTH_POWER, MOVE_SLUDGE_BOMB, MOVE_ICE_BEAM, MOVE_THUNDERBOLT},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_VENOMOTH,
        .heldItem = ITEM_WIDE_LENS,
        .secondAbility = TRUE,
        .moves = {MOVE_QUIVER_DANCE, MOVE_SLEEP_POWDER, MOVE_SIGNAL_BEAM, MOVE_PSYCHIC},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_BRAVE_BIRD, MOVE_POISON_FANG, MOVE_CONFUSE_RAY, MOVE_DOUBLE_TEAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionVisitorClair[] = {
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_WACAN_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_WATERFALL, MOVE_CRUNCH, MOVE_IRON_HEAD},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_DRAGONAIR,
        .heldItem = ITEM_EVIOLITE,
        .moves = {MOVE_THUNDER_WAVE, MOVE_LIGHT_SCREEN, MOVE_DRAGON_PULSE, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_DRACO_METEOR, MOVE_FLAMETHROWER, MOVE_ROOST, MOVE_TOXIC},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_CHOICE_SCARF,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_ROCK_SLIDE, MOVE_FIRE_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_LAPRAS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_THUNDERBOLT, MOVE_RECOVER},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_WHITE_HERB,
        .secondAbility = TRUE,
        .moves = {MOVE_DRACO_METEOR, MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_DRAGON_PULSE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionVisitorBrawly[] = {
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_MACH_PUNCH, MOVE_ROCK_SLIDE, MOVE_RAPID_SPIN},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_CHOICE_SCARF,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_PSYCHO_POWER, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_BULK_UP, MOVE_DRAIN_PUNCH, MOVE_WATERFALL, MOVE_ICE_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 62,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_BULLET_SEED, MOVE_MACH_PUNCH, MOVE_ROCK_TOMB},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_EXPERT_BELT,
        .secondAbility = TRUE,
        .moves = {MOVE_DYNAMIC_PUNCH, MOVE_ROCK_SLIDE, MOVE_ICE_PUNCH, MOVE_BULLET_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_FLAME_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_FACADE, MOVE_KNOCK_OFF, MOVE_FAKE_OUT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionVisitorSteven[] = {
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_ROCKY_HELMET,
        .secondAbility = TRUE,
        .moves = {MOVE_SPIKES, MOVE_BRAVE_BIRD, MOVE_ROOST, MOVE_WHIRLWIND},
    },
    {
        .iv = 255,
        .lvl = 71,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_REFLECT, MOVE_LIGHT_SCREEN, MOVE_EARTH_POWER, MOVE_PSYCHIC},
    },
    {
        .iv = 255,
        .lvl = 71,
        .species = SPECIES_CRADILY,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_GIGA_DRAIN, MOVE_POWER_GEM, MOVE_RECOVER, MOVE_TOXIC},
    },
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_ARMALDO,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_SWORDS_DANCE, MOVE_X_SCISSOR, MOVE_ROCK_BLAST, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_AGGRON,
        .heldItem = ITEM_CHOICE_BAND,
        .secondAbility = TRUE,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_IRON_HEAD, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 74,
        .species = SPECIES_METAGROSS,
        .heldItem = ITEM_SHUCA_BERRY,
        .moves = {MOVE_AGILITY, MOVE_METEOR_MASH, MOVE_EARTHQUAKE, MOVE_PSYCHO_POWER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionVisitorBrendan[] = {
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_PROTECT, MOVE_FACADE, MOVE_BRAVE_BIRD, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_SPORE, MOVE_SWORDS_DANCE, MOVE_MACH_PUNCH, MOVE_BULLET_SEED},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_WAILORD,
        .heldItem = ITEM_CHOICE_SCARF,
        .moves = {MOVE_WATER_SPOUT, MOVE_SURF, MOVE_ICE_BEAM, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_ROCK_SLIDE, MOVE_FIRE_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_EARTHQUAKE, MOVE_SHADOW_CLAW, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_FLARE_BLITZ, MOVE_SKY_UPPERCUT, MOVE_ROCK_SLIDE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionVisitorBrendan2[] = {
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_PROTECT, MOVE_FACADE, MOVE_BRAVE_BIRD, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_SPORE, MOVE_SWORDS_DANCE, MOVE_MACH_PUNCH, MOVE_BULLET_SEED},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_PASSHO_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_FIRE_BLAST, MOVE_EARTH_POWER, MOVE_ROCK_SLIDE, MOVE_WILL_O_WISP},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_ROCK_SLIDE, MOVE_FIRE_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_EARTHQUAKE, MOVE_SHADOW_CLAW, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_SWAMPERT,
        .heldItem = ITEM_ASSAULT_VEST,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH, MOVE_ROCK_SLIDE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionVisitorBrendan3[] = {
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_PROTECT, MOVE_FACADE, MOVE_BRAVE_BIRD, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_WAILORD,
        .heldItem = ITEM_CHOICE_SCARF,
        .moves = {MOVE_WATER_SPOUT, MOVE_SURF, MOVE_ICE_BEAM, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_PASSHO_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_FIRE_BLAST, MOVE_EARTH_POWER, MOVE_ROCK_SLIDE, MOVE_WILL_O_WISP},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_ROCK_SLIDE, MOVE_FIRE_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_EARTHQUAKE, MOVE_SHADOW_CLAW, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_SCEPTILE,
        .heldItem = ITEM_CHOICE_SPECS,
        .moves = {MOVE_LEAF_STORM, MOVE_DRAGON_PULSE, MOVE_FOCUS_BLAST, MOVE_GIGA_DRAIN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionVisitorMay[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_QUIVER_DANCE, MOVE_BUG_BUZZ, MOVE_GIGA_DRAIN, MOVE_PSYCHIC},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_SLEEP_POWDER, MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_SPIKES},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_TORKOAL,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_FLAMETHROWER, MOVE_EARTH_POWER, MOVE_WILL_O_WISP, MOVE_IRON_DEFENSE},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_DRAGON_CLAW, MOVE_EARTHQUAKE, MOVE_ROOST},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_CHESTO_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_CURSE, MOVE_BODY_SLAM, MOVE_CRUNCH, MOVE_REST},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_SWAMPERT,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_CURSE, MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionVisitorMay2[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_QUIVER_DANCE, MOVE_BUG_BUZZ, MOVE_GIGA_DRAIN, MOVE_PSYCHIC},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_TORKOAL,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_FLAMETHROWER, MOVE_EARTH_POWER, MOVE_WILL_O_WISP, MOVE_IRON_DEFENSE},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_MILOTIC,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_RECOVER, MOVE_HAZE},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_DRAGON_CLAW, MOVE_EARTHQUAKE, MOVE_ROOST},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_CHESTO_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_CURSE, MOVE_BODY_SLAM, MOVE_CRUNCH, MOVE_REST},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_SCEPTILE,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_GIGA_DRAIN, MOVE_DRAGON_PULSE, MOVE_LEECH_SEED, MOVE_SUBSTITUTE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionVisitorMay3[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_QUIVER_DANCE, MOVE_BUG_BUZZ, MOVE_GIGA_DRAIN, MOVE_PSYCHIC},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_SLEEP_POWDER, MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_SPIKES},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_MILOTIC,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_RECOVER, MOVE_HAZE},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_DRAGON_CLAW, MOVE_EARTHQUAKE, MOVE_ROOST},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_CHESTO_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_CURSE, MOVE_BODY_SLAM, MOVE_CRUNCH, MOVE_REST},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_WIDE_LENS,
        .secondAbility = TRUE,
        .moves = {MOVE_PROTECT, MOVE_BLAZE_KICK, MOVE_SKY_UPPERCUT, MOVE_ROCK_SLIDE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionVisitorPhoebe[] = {
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_FAKE_OUT, MOVE_WILL_O_WISP, MOVE_SHADOW_CLAW, MOVE_RECOVER},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_BANETTE,
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_CLAW, MOVE_SHADOW_SNEAK, MOVE_THUNDER_WAVE, MOVE_DESTINY_BOND},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_MISDREAVUS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_CALM_MIND, MOVE_SHADOW_BALL, MOVE_DAZZLE_GLEAM, MOVE_POWER_GEM},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_SHEDINJA,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_SHADOW_CLAW, MOVE_X_SCISSOR, MOVE_WILL_O_WISP, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_MAROWAK,
        .heldItem = ITEM_THICK_CLUB,
        .moves = {MOVE_BONEMERANG, MOVE_SHADOW_PUNCH, MOVE_DOUBLE_EDGE, MOVE_FIRE_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_DUSCLOPS,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_WILL_O_WISP, MOVE_PAIN_SPLIT, MOVE_SEISMIC_TOSS, MOVE_SHADOW_PUNCH},
    },
};
static const struct TrainerMonItemCustomMoves sParty_PavilionVisitorKaren[] = {
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_MURKROW,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_TAILWIND, MOVE_NIGHT_SLASH, MOVE_BRAVE_BIRD, MOVE_THUNDER_WAVE},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_SITRUS_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_SLEEP_POWDER, MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_MOONLIGHT},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_SNEASEL,
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_FAKE_OUT, MOVE_ICICLE_CRASH, MOVE_NIGHT_SLASH, MOVE_ICE_SHARD},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_ABSOL,
        .heldItem = ITEM_SCOPE_LENS,
        .secondAbility = TRUE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_NIGHT_SLASH, MOVE_SUPERPOWER, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_UMBREON,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_TOXIC, MOVE_WISH, MOVE_PROTECT, MOVE_DARK_PULSE},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_HOUNDOOM,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_NASTY_PLOT, MOVE_FLAMETHROWER, MOVE_DARK_PULSE, MOVE_SLUDGE_BOMB},
    },
};

// The visitors' special challenges (owner's teams, 1 January 2027): level 50. BRENDAN and MAY by BIRCH's gift, as above
static const struct TrainerMonItemCustomMoves sParty_PavilionJanine[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_QWILFISH,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_SPIKES, MOVE_POISON_JAB, MOVE_WATERFALL, MOVE_DESTINY_BOND},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_GLARE, MOVE_CRUNCH, MOVE_POISON_JAB, MOVE_EARTHQUAKE},
        .nature = TRAINER_NATURE(NATURE_IMPISH),
        .evs = TRAINER_EVS_HP_DEF_ATK4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_EARTH_POWER, MOVE_SLUDGE_BOMB, MOVE_ICE_BEAM, MOVE_THUNDERBOLT},
        .nature = TRAINER_NATURE(NATURE_MODEST),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_SHADOW_BALL, MOVE_SLUDGE_BOMB, MOVE_THUNDERBOLT, MOVE_DESTINY_BOND},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_VENOMOTH,
        .heldItem = ITEM_WIDE_LENS,
        .secondAbility = TRUE,
        .moves = {MOVE_QUIVER_DANCE, MOVE_SLEEP_POWDER, MOVE_SIGNAL_BEAM, MOVE_PSYCHIC},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_BRAVE_BIRD, MOVE_STEEL_WING, MOVE_X_SCISSOR, MOVE_DOUBLE_EDGE},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionClair[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_WACAN_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_WATERFALL, MOVE_CRUNCH, MOVE_IRON_HEAD},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_DRAGONAIR,
        .heldItem = ITEM_EVIOLITE,
        .moves = {MOVE_THUNDER_WAVE, MOVE_LIGHT_SCREEN, MOVE_DRAGON_PULSE, MOVE_ICE_BEAM},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_CHOICE_SCARF,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_ROCK_SLIDE, MOVE_FIRE_PUNCH},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_LAPRAS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_THUNDERBOLT, MOVE_RECOVER},
        .nature = TRAINER_NATURE(NATURE_MODEST),
        .evs = TRAINER_EVS_HP_SPA_DEF4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_DRAGONITE,
        .heldItem = ITEM_LUM_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_DRAGON_DANCE, MOVE_DRAGON_CLAW, MOVE_FIRE_PUNCH, MOVE_IRON_HEAD},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_RAIN_DANCE, MOVE_SURF, MOVE_DRAGON_PULSE, MOVE_ICE_BEAM},
        .nature = TRAINER_NATURE(NATURE_MODEST),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionBrawly[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_MACH_PUNCH, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE},
        .nature = TRAINER_NATURE(NATURE_IMPISH),
        .evs = TRAINER_EVS_HP_DEF_ATK4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_CHOICE_SCARF,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_PSYCHO_POWER, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BELLY_DRUM, MOVE_DRAIN_PUNCH, MOVE_WATERFALL, MOVE_ICE_PUNCH},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_HP_ATK_SPD4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_BULLET_SEED, MOVE_MACH_PUNCH, MOVE_ROCK_TOMB},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_ASSAULT_VEST,
        .secondAbility = TRUE,
        .moves = {MOVE_DYNAMIC_PUNCH, MOVE_ROCK_SLIDE, MOVE_ICE_PUNCH, MOVE_BULLET_PUNCH},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_HP_ATK_SPD4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_FLAME_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_FACADE, MOVE_ICE_PUNCH, MOVE_FAKE_OUT},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_HP_ATK_SPD4,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionSteven[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_ROCKY_HELMET,
        .secondAbility = TRUE,
        .moves = {MOVE_SPIKES, MOVE_BRAVE_BIRD, MOVE_ROOST, MOVE_WHIRLWIND},
        .nature = TRAINER_NATURE(NATURE_IMPISH),
        .evs = TRAINER_EVS_HP_DEF_ATK4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_REFLECT, MOVE_LIGHT_SCREEN, MOVE_EARTH_POWER, MOVE_PSYCHIC},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_CRADILY,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_GIGA_DRAIN, MOVE_POWER_GEM, MOVE_RECOVER, MOVE_TOXIC},
        .nature = TRAINER_NATURE(NATURE_MODEST),
        .evs = TRAINER_EVS_HP_SPA_DEF4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_AGGRON,
        .heldItem = ITEM_CHOICE_BAND,
        .secondAbility = TRUE,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_IRON_HEAD, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_HP_ATK_SPD4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_REGISTEEL,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_CURSE, MOVE_IRON_HEAD, MOVE_EARTHQUAKE, MOVE_REST},
        .nature = TRAINER_NATURE(NATURE_CAREFUL),
        .evs = TRAINER_EVS_HP_SPD_ATK4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_METAGROSS,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_AGILITY, MOVE_METEOR_MASH, MOVE_EARTHQUAKE, MOVE_PSYCHO_POWER},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionBugsy[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_FORRETRESS,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_SPIKES, MOVE_IRON_HEAD, MOVE_EARTHQUAKE, MOVE_EXPLOSION},
        .nature = TRAINER_NATURE(NATURE_RELAXED),
        .evs = TRAINER_EVS_HP_DEF_ATK4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_SLEEP_POWDER, MOVE_QUIVER_DANCE, MOVE_BUG_BUZZ, MOVE_AIR_SLASH},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_PINSIR,
        .heldItem = ITEM_ASSAULT_VEST,
        .secondAbility = TRUE,
        .moves = {MOVE_X_SCISSOR, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_CLOSE_COMBAT},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_HP_ATK_SPD4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_CHOICE_SCARF,
        .moves = {MOVE_MEGAHORN, MOVE_CLOSE_COMBAT, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SCIZOR,
        .heldItem = ITEM_CHOICE_BAND,
        .secondAbility = TRUE,
        .moves = {MOVE_BULLET_PUNCH, MOVE_X_SCISSOR, MOVE_SUPERPOWER, MOVE_QUICK_ATTACK},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_HP_ATK_SPD4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SCYTHER,
        .heldItem = ITEM_EVIOLITE,
        .secondAbility = TRUE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_X_SCISSOR},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionPhoebe[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FAKE_OUT, MOVE_WILL_O_WISP, MOVE_SHADOW_CLAW, MOVE_RECOVER},
        .nature = TRAINER_NATURE(NATURE_IMPISH),
        .evs = TRAINER_EVS_HP_DEF_ATK4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_BANETTE,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_SHADOW_CLAW, MOVE_SHADOW_SNEAK, MOVE_DOUBLE_EDGE, MOVE_TRICK},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MISDREAVUS,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_CALM_MIND, MOVE_SHADOW_BALL, MOVE_DAZZLE_GLEAM, MOVE_POWER_GEM},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SHEDINJA,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_SHADOW_CLAW, MOVE_X_SCISSOR, MOVE_WILL_O_WISP, MOVE_CONFUSE_RAY},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MAROWAK,
        .heldItem = ITEM_THICK_CLUB,
        .moves = {MOVE_BONEMERANG, MOVE_SHADOW_PUNCH, MOVE_DOUBLE_EDGE, MOVE_FIRE_PUNCH},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_HP_ATK_SPD4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_DUSCLOPS,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_WILL_O_WISP, MOVE_PAIN_SPLIT, MOVE_SEISMIC_TOSS, MOVE_SHADOW_PUNCH},
        .nature = TRAINER_NATURE(NATURE_CAREFUL),
        .evs = TRAINER_EVS_HP_SPD_ATK4,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionKaren[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MURKROW,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_TAUNT, MOVE_NIGHT_SLASH, MOVE_BRAVE_BIRD, MOVE_THUNDER_WAVE},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_SITRUS_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_SLEEP_POWDER, MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_MOONLIGHT},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SNEASEL,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_SWORDS_DANCE, MOVE_ICICLE_CRASH, MOVE_NIGHT_SLASH, MOVE_ICE_SHARD},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_ABSOL,
        .heldItem = ITEM_SCOPE_LENS,
        .secondAbility = TRUE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_NIGHT_SLASH, MOVE_PLAY_ROUGH, MOVE_SUPERPOWER},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_UMBREON,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_TOXIC, MOVE_WISH, MOVE_PROTECT, MOVE_DARK_PULSE},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPD4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_HOUNDOOM,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_NASTY_PLOT, MOVE_FLAMETHROWER, MOVE_DARK_PULSE, MOVE_SLUDGE_BOMB},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionBrendan[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_PROTECT, MOVE_FACADE, MOVE_BRAVE_BIRD, MOVE_QUICK_ATTACK},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_SPORE, MOVE_BULLET_SEED, MOVE_MACH_PUNCH, MOVE_SWORDS_DANCE},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_FIRE_PUNCH, MOVE_THUNDER_PUNCH},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_EARTHQUAKE, MOVE_SHADOW_CLAW, MOVE_ROCK_SLIDE},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_LATIOS,
        .heldItem = ITEM_CHOICE_SPECS,
        .moves = {MOVE_DRACO_METEOR, MOVE_PSYCHIC, MOVE_SURF, MOVE_THUNDERBOLT},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_FLARE_BLITZ, MOVE_SKY_UPPERCUT, MOVE_ROCK_SLIDE},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionBrendan2[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_PROTECT, MOVE_FACADE, MOVE_BRAVE_BIRD, MOVE_QUICK_ATTACK},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_SPORE, MOVE_BULLET_SEED, MOVE_MACH_PUNCH, MOVE_SWORDS_DANCE},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_FIRE_PUNCH, MOVE_THUNDER_PUNCH},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_EARTHQUAKE, MOVE_SHADOW_CLAW, MOVE_ROCK_SLIDE},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_LATIOS,
        .heldItem = ITEM_CHOICE_SPECS,
        .moves = {MOVE_DRACO_METEOR, MOVE_PSYCHIC, MOVE_SURF, MOVE_THUNDERBOLT},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SWAMPERT,
        .heldItem = ITEM_ASSAULT_VEST,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH, MOVE_ROCK_SLIDE},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_HP_ATK_SPD4,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionBrendan3[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_PROTECT, MOVE_FACADE, MOVE_BRAVE_BIRD, MOVE_QUICK_ATTACK},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_SPORE, MOVE_BULLET_SEED, MOVE_MACH_PUNCH, MOVE_SWORDS_DANCE},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_FIRE_PUNCH, MOVE_THUNDER_PUNCH},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_EARTHQUAKE, MOVE_SHADOW_CLAW, MOVE_ROCK_SLIDE},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_LATIOS,
        .heldItem = ITEM_CHOICE_SPECS,
        .moves = {MOVE_DRACO_METEOR, MOVE_PSYCHIC, MOVE_SURF, MOVE_THUNDERBOLT},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SCEPTILE,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_LEAF_STORM, MOVE_DRAGON_PULSE, MOVE_FOCUS_BLAST, MOVE_GIGA_DRAIN},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionMay[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_QUIVER_DANCE, MOVE_BUG_BUZZ, MOVE_GIGA_DRAIN, MOVE_PSYCHIC},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_TORKOAL,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_FLAMETHROWER, MOVE_EARTH_POWER, MOVE_WILL_O_WISP, MOVE_EXPLOSION},
        .nature = TRAINER_NATURE(NATURE_RELAXED),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MILOTIC,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_RECOVER, MOVE_HAZE},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_CHESTO_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_CURSE, MOVE_BODY_SLAM, MOVE_CRUNCH, MOVE_REST},
        .nature = TRAINER_NATURE(NATURE_CAREFUL),
        .evs = TRAINER_EVS_HP_SPD_ATK4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_LATIAS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_CALM_MIND, MOVE_PSYCHIC, MOVE_SURF, MOVE_RECOVER},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SWAMPERT,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_CURSE, MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH},
        .nature = TRAINER_NATURE(NATURE_ADAMANT),
        .evs = TRAINER_EVS_HP_ATK_SPD4,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionMay2[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_QUIVER_DANCE, MOVE_BUG_BUZZ, MOVE_GIGA_DRAIN, MOVE_PSYCHIC},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_TORKOAL,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_FLAMETHROWER, MOVE_EARTH_POWER, MOVE_WILL_O_WISP, MOVE_EXPLOSION},
        .nature = TRAINER_NATURE(NATURE_RELAXED),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MILOTIC,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_RECOVER, MOVE_HAZE},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_CHESTO_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_CURSE, MOVE_BODY_SLAM, MOVE_CRUNCH, MOVE_REST},
        .nature = TRAINER_NATURE(NATURE_CAREFUL),
        .evs = TRAINER_EVS_HP_SPD_ATK4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_LATIAS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_CALM_MIND, MOVE_PSYCHIC, MOVE_SURF, MOVE_RECOVER},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SCEPTILE,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_GIGA_DRAIN, MOVE_DRAGON_PULSE, MOVE_LEECH_SEED, MOVE_SUBSTITUTE},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PavilionMay3[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_FOCUS_SASH,
        .secondAbility = TRUE,
        .moves = {MOVE_QUIVER_DANCE, MOVE_BUG_BUZZ, MOVE_GIGA_DRAIN, MOVE_PSYCHIC},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_TORKOAL,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_FLAMETHROWER, MOVE_EARTH_POWER, MOVE_WILL_O_WISP, MOVE_EXPLOSION},
        .nature = TRAINER_NATURE(NATURE_RELAXED),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MILOTIC,
        .heldItem = ITEM_FLAME_ORB,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_RECOVER, MOVE_HAZE},
        .nature = TRAINER_NATURE(NATURE_BOLD),
        .evs = TRAINER_EVS_HP_DEF_SPA4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_CHESTO_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_CURSE, MOVE_BODY_SLAM, MOVE_CRUNCH, MOVE_REST},
        .nature = TRAINER_NATURE(NATURE_CAREFUL),
        .evs = TRAINER_EVS_HP_SPD_ATK4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_LATIAS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_CALM_MIND, MOVE_PSYCHIC, MOVE_SURF, MOVE_RECOVER},
        .nature = TRAINER_NATURE(NATURE_TIMID),
        .evs = TRAINER_EVS_SPE_SPA_HP4,
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_LIFE_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_PROTECT, MOVE_BLAZE_KICK, MOVE_SKY_UPPERCUT, MOVE_ROCK_SLIDE},
        .nature = TRAINER_NATURE(NATURE_JOLLY),
        .evs = TRAINER_EVS_ATK_SPE_HP4,
    },
};
static const struct TrainerMonNoItemDefaultMoves sParty_LeaderWattson[] = {DUMMY_TRAINER_MON};
//static const struct TrainerMonNoItemDefaultMoves sParty_LeaderFlannery[] = {DUMMY_TRAINER_MON};
//static const struct TrainerMonNoItemDefaultMoves sParty_LeaderNorman[] = {DUMMY_TRAINER_MON};
//static const struct TrainerMonNoItemDefaultMoves sParty_LeaderWinona[] = {DUMMY_TRAINER_MON};
//static const struct TrainerMonNoItemDefaultMoves sParty_LeaderWallace[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_EliteFourGlacia[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_EliteFourDrake[] = {DUMMY_TRAINER_MON};

// Start of actual trainer data
static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterBen[] = {
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_EKANS,
    },
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_PIDGEY,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_GuitaristGale[] = {
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_PIKACHU,
        .moves = {MOVE_THUNDER_SHOCK, MOVE_QUICK_ATTACK, MOVE_THUNDER_WAVE, MOVE_DOUBLE_TEAM},
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_ELEKID,
        .moves = {MOVE_HELPING_HAND, MOVE_THUNDER_SHOCK, MOVE_LOW_KICK, MOVE_SWIFT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterCalvin[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_SPEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacMoony[] = {
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_DIGLETT,
    },
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_SANDSHREW,
    },
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_GEODUDE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterTimmy[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_TOTODILE,
    },
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_TEDDIURSA,
    },
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_SENTRET,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterJoey[] = {
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_SPEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RichBoyDan[] = {
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_SNUBBULL,
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_MARILL,
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_MAREEP,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnBreederChad[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_PICHU,
        .moves = {MOVE_THUNDER_SHOCK, MOVE_THUNDER_WAVE, MOVE_SWEET_KISS, MOVE_NASTY_PLOT},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_CLEFFA,
        .moves = {MOVE_ENCORE, MOVE_SING, MOVE_SWEET_KISS, MOVE_MAGICAL_LEAF},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_IGGLYBUFF,
        .moves = {MOVE_CHARM, MOVE_DEFENSE_CURL, MOVE_POUND, MOVE_SWEET_KISS},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_TYROGUE,
        .moves = {MOVE_HELPING_HAND, MOVE_FORESIGHT, MOVE_DOUBLE_KICK, MOVE_KARATE_CHOP},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterTyler[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_PHANPY,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_YANMA,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterMona[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_EMBER, MOVE_VINE_WHIP, MOVE_WATER_GUN, MOVE_THUNDER_SHOCK},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterDillon[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_DIGLETT,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_DIGLETT,
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_DIGLETT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterYasu[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterDave[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_NIDORAN_M,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_NIDORINO,
    },
};

// First VS SEEKER rematch: the new team grown up (3 December)
static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterBen2[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherRick[] = {
    {
        .iv = 0,
        .lvl = 7,
        .species = SPECIES_CATERPIE,
    },
    {
        .iv = 0,
        .lvl = 7,
        .species = SPECIES_WEEDLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherDoug[] = {
    {
        .iv = 0,
        .lvl = 7,
        .species = SPECIES_SPINARAK,
    },
    {
        .iv = 0,
        .lvl = 7,
        .species = SPECIES_LEDYBA,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BugCatcherSammy[] = {
    {
        .iv = 0,
        .lvl = 7,
        .species = SPECIES_PINSIR,
        .moves = {MOVE_VICE_GRIP, MOVE_BIND, MOVE_FOCUS_ENERGY, MOVE_HARDEN},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherColton[] = {
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_CATERPIE,
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_WEEDLE,
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_CATERPIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherGreg[] = {
    {
        .iv = 0,
        .lvl = 9,
        .species = SPECIES_WEEDLE,
    },
    {
        .iv = 0,
        .lvl = 9,
        .species = SPECIES_KAKUNA,
    },
    {
        .iv = 0,
        .lvl = 9,
        .species = SPECIES_CATERPIE,
    },
    {
        .iv = 0,
        .lvl = 9,
        .species = SPECIES_METAPOD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherJames[] = {
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_BUTTERFREE,
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_BEEDRILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherKent[] = {
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_LEDYBA,
    },
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_PARAS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacRemus[] = {
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_PHANPY,
    },
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_RHYHORN,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BugCatcherCale[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_PINECO,
        .moves = {MOVE_PROTECT, MOVE_RAPID_SPIN, MOVE_PIN_MISSILE, MOVE_TAKE_DOWN},
    },
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_YANMA,
        .moves = {MOVE_FORESIGHT, MOVE_QUICK_ATTACK, MOVE_DOUBLE_TEAM, MOVE_SONIC_BOOM},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherKeigo[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_LEDYBA,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_LEDIAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherElijah[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_BUTTERFREE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcher2[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_METAPOD,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_CATERPIE,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_VENONAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherBrent[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_VENONAT,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_BEEDRILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherConner[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_CATERPIE,
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_WEEDLE,
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_VENONAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassJanice[] = {
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_NIDORAN_F,
    },
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_TEDDIURSA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassSally[] = {
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_NIDORAN_M,
    },
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_NIDORAN_F,
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_PIDGEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassRobin[] = {
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_IGGLYBUFF,
    },
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_JIGGLYPUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassCrissy[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_PARAS,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_PARAS,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_PARASECT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassMiriam[] = {
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_HOPPIP,
    },
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_SUNKERN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassIris[] = {
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_TEDDIURSA,
    },
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_CLEFAIRY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassReli[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_NIDORAN_M,
    },
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_NIDORAN_F,
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_NIDORINA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassAli[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_ODDISH,
    },
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_BELLSPROUT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Lass2[] = {
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_NIDORAN_M,
    },
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_NIDORAN_F,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AromaLadyHaley[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_SUNFLORA,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_TANGELA,
    }
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassAnn[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_HORSEA,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_GLOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassDawn[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_PIKACHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassPaige[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_NIDORAN_F,
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_NIDORINA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassAndrea[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MEOWTH,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MEOWTH,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MEOWTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassMegan[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_PIDGEY,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_NIDORAN_M,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_MEOWTH,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_PIKACHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassJulia[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_CLEFAIRY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassKay[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_CHIKORITA,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_BAYLEEF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassLisa[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_PARAS,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_BAYLEEF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorEdmond[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_KRABBY,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_STARYU,
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_POLIWHIRL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorTrevor[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_MACHOP,
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_TENTACOOL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorLeonard[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_SHELLDER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorDuncan[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_HORSEA,
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_SHELLDER,
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_TENTACOOL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorHuey[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_GOLDEEN,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_CORSOLA,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_KRABBY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorDylan[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_POLIWAG,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_MACHOP,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_HORSEA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorPhillip[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_TENTACOOL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorDwayne[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_CHINCHOU,
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_CHINCHOU,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CamperLiam[] = {
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_GEODUDE,
        .moves = {MOVE_TACKLE, MOVE_DEFENSE_CURL, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_SANDSHREW,
        .moves = {MOVE_SCRATCH, MOVE_DEFENSE_CURL, MOVE_SAND_ATTACK, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperShane[] = {
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_MAREEP,
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_SNUBBULL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperEthan[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_MANKEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRicky[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_WARTORTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJeff[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_SENTRET,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_SNUBBULL,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_TEDDIURSA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Camper2[] = {DUMMY_TRAINER_MON};

static const struct TrainerMonNoItemCustomMoves sParty_YoungsterAJ[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_SANDSHREW,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_ROLLOUT, MOVE_SAND_TOMB},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerSally[] = {
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_SENTRET,
    },
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_HOOTHOOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperDrew[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_PHANPY,
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_QUAGSIRE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerDiana[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_GOLDEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerNancy[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_FLAAFFY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIsabelle[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_HOOTHOOT,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_NATU,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKelsey[] = {
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_HOPPIP,
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_ODDISH,
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_SKIPLOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAlicia[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_WEEPINBELL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerCaitlin[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_JIGGLYPUFF,
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_WIGGLYTUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerHeidi[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_CLEFAIRY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerCarol[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_VENONAT,
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_AZUMARILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_KindlerTill[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_SLUGMA,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_FLAREON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_KindlerJesse[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_KOFFING,
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_MAGMAR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerTina[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_BULBASAUR,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_IVYSAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerHannah[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_PIDGEY,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MEOWTH,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MEOWTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacMark[] = {
    {
        .iv = 30,
        .lvl = 31,
        .species = SPECIES_RHYHORN,
    },
    {
        .iv = 30,
        .lvl = 31,
        .species = SPECIES_LICKITUNG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHerman[] = {
    {
        .iv = 30,
        .lvl = 23,
        .species = SPECIES_CUBONE,
    },
    {
        .iv = 30,
        .lvl = 23,
        .species = SPECIES_SLOWPOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacCooper[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MR_MIME,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_DUNSPARCE,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_SHUCKLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacSteve[] = {
    {
        .iv = 30,
        .lvl = 22,
        .species = SPECIES_CHARMANDER,
    },
    {
        .iv = 30,
        .lvl = 22,
        .species = SPECIES_CUBONE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacWinston[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ExpertDawson[] = {
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_MAGCARGO,
        .moves = {MOVE_FLAMETHROWER, MOVE_ANCIENT_POWER, MOVE_BODY_SLAM, MOVE_HARDEN},
    },
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_DRATINI,
        .moves = {MOVE_DRAGON_PULSE, MOVE_WATERFALL, MOVE_SLAM, MOVE_AGILITY},
    },
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_CHARMELEON,
        .moves = {MOVE_FIRE_PUNCH, MOVE_SLASH, MOVE_METAL_CLAW, MOVE_SMOKESCREEN},
    },
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_MISDREAVUS,
        .moves = {MOVE_OMINOUS_WIND, MOVE_PSYBEAM, MOVE_MAGICAL_LEAF, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_LICKITUNG,
        .moves = {MOVE_BODY_SLAM, MOVE_KNOCK_OFF, MOVE_SUPERSONIC, MOVE_DEFENSE_CURL},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacAshton[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_SLOWPOKE,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_DITTO,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_SuperNerdJovan[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_DUNSPARCE,
        .moves = {MOVE_DEFENSE_CURL, MOVE_RAGE, MOVE_GLARE, MOVE_YAWN},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdMiguel[] = {
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_GRIMER,
    },
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_PORYGON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdAidan[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_SLOWPOKE,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdGlenn[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_GRIMER,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_STANTLER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdLeslie[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_HOUNDOUR,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_HOOTHOOT,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_NOCTOWL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerd1[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_KOFFING,
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_WEEZING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerd2[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_KOFFING,
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MAGNEMITE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerd3[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_VOLTORB,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistErik[] = {
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_VULPIX,
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_NINETALES,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistAvery[] = {
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_SLUGMA,
    },
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_SLUGMA,
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_TYPHLOSION,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistDerek[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_RAPIDASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistZac[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_FLAREON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerMarcos[] = {
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_LARVITAR,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_SchoolKidShelly[] = {
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_SHELLDER,
        .moves = {MOVE_WITHDRAW, MOVE_ICICLE_SPEAR, MOVE_CLAMP, MOVE_SUPERSONIC},
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_SMOOCHUM,
        .moves = {MOVE_HELPING_HAND, MOVE_POWDER_SNOW, MOVE_LOVELY_KISS, MOVE_DOUBLE_SLAP},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerFranklin[] = {
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_MACHOP,
    },
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_GEODUDE,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerNob[] = {
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_MACHOP,
        .moves = {MOVE_FOCUS_ENERGY, MOVE_KARATE_CHOP, MOVE_FORESIGHT, MOVE_SEISMIC_TOSS},
    },
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_AIPOM,
        .moves = {MOVE_SAND_ATTACK, MOVE_ASTONISH, MOVE_BATON_PASS, MOVE_FAKE_OUT},
    },
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_SUDOWOODO,
        .moves = {MOVE_ROCK_THROW, MOVE_SAND_ATTACK, MOVE_FLAIL, MOVE_FAKE_OUT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AromaLadyIvy[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_CHIKORITA,
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_EXEGGCUTE,
    }
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerAlan[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_GEODUDE,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_ONIX,
        .moves = {MOVE_HARDEN, MOVE_ROCK_THROW, MOVE_BIND, MOVE_SCREECH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerBrice[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GEODUDE,
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_SKARMORY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerClark[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_WOOPER,
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_SUDOWOODO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerTrent[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_GRAVELER,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerDudley[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_GEODUDE,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_GEODUDE,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RuinManiacAllen[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_MAGNITUDE, MOVE_ROLLOUT, MOVE_ROCK_BLAST, MOVE_DEFENSE_CURL},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerEric[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MACHOP,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_ONIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacLenny[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_OMANYTE,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KABUTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerOliver[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_GEODUDE,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerRock[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_SUDOWOODO,
        .moves = {MOVE_FLAIL, MOVE_FAKE_OUT, MOVE_LOW_KICK, MOVE_BLOCK},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_MAGNITUDE, MOVE_ROLLOUT, MOVE_ROCK_BLAST, MOVE_DEFENSE_CURL},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerJared[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_JOLTEON,
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_VAPOREON,
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_FLAREON,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerMalik[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerErnest[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE, MOVE_POUND},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerAlex[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_SUDOWOODO,
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_PUPITAR,
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_GOLEM,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerLao[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Biker1[] = {DUMMY_TRAINER_MON};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerHideo[] = {
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_GRIMER,
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_KOFFING,
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_GRIMER,
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_KOFFING,
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_WEEZING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerRuben[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_SHELLDER,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_CLOYSTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerBilly[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_FURRET,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_JOLTEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerNikolas[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_VOLTORB,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_VOLTORB,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerJaxon[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_PINSIR,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_HERACROSS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerWilliam[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_RAPIDASH,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_DODRIO,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerLukas[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_SQUIRTLE,
        .moves = {MOVE_RAPID_SPIN, MOVE_PROTECT, MOVE_BODY_SLAM, MOVE_RAIN_DANCE},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_BLASTOISE,
        .moves = {MOVE_YAWN, MOVE_PROTECT, MOVE_WATER_PULSE, MOVE_BODY_SLAM},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerIsaac[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerGerald[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_TOGETIC,
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_BELLOSSOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Burglar1[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_VULPIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Burglar2[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_GROWLITHE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Burglar3[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_VULPIX,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_CHARMANDER,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_PONYTA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_KindlerFreddy[] = {
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_CYNDAQUIL,
    },
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_QUILAVA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_KindlerSasuke[] = {
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_HOUNDOUR,
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_HOUNDOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_KindlerDusty[] = {
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_MAGBY,
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_VULPIX,
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_PONYTA,
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_CHARMELEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BurglarArnie[] = {
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_PERSIAN,
    },
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_SNEASEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Burglar4[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_CHARMANDER,
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_CHARMELEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BurglarSimon[] = {
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_MUK,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BurglarMikey[] = {
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_TEETER_DANCE, MOVE_SING, MOVE_MOONLIGHT, MOVE_BEAT_UP},
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_MR_MIME,
        .moves = {MOVE_RECYCLE, MOVE_TRICK, MOVE_ROLE_PLAY, MOVE_PSYCHIC},
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_AIPOM,
        .moves = {MOVE_HEADBUTT, MOVE_SCREECH, MOVE_AGILITY, MOVE_NASTY_PLOT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_EngineerBaily[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_MAGNEMITE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_EngineerBraxton[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_CHINCHOU,
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_VOLTORB,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PainterGeorgia[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_MAGBY,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_MARILL,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_ELEKID,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanDale[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_REMORAID,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_GOLDEEN,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_TENTACOOL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanBarny[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_TENTACOOL,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_STARYU,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_SHELLDER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanNed[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_GOLDEEN,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_GOLDEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanChip[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_TENTACOOL,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_STARYU,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_CORSOLA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanHank[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_KINGLER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanElliot[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_LANTURN,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanRonald[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_REMORAID,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_REMORAID,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_REMORAID,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_GOLDEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanClaude[] = {
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_SHELLDER,
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_CLOYSTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanWade[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_MAGIKARP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanNolan[] = {
    {
        .iv = 0,
        .lvl = 41,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanAndrew[] = {
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_OCTILLERY,
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_TYROGUE,
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_GYARADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleLuis[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_HORSEA,
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_SEEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleRichard[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_TENTACOOL,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_SHELLDER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleReece[] = {
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_POLITOED,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleMatthew[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_CROCONAW,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_FERALIGATR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleDouglas[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_HORSEA,
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_TENTACOOL,
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_TENTACOOL,
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_GOLDEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleDavid[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_GOLDEEN,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_CLOYSTER,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleTony[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_HORSEA,
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_HORSEA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleAxle[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_TENTACOOL,
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_TENTACOOL,
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_STARYU,
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_HORSEA,
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_TENTACRUEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleBarry[] = {
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_SHELLDER,
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_CLOYSTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleDean[] = {
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_STARYU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleDarrin[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_REMORAID,
    },
    {
        .iv = 0,
        .lvl = 41,
        .species = SPECIES_MANTINE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleSpencer[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_SEADRA,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_DEWGONG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleJack[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleJerome[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_LANTURN,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_CORSOLA,
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_GOLDUCK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleRoland[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_POLIWAG,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_POLIWRATH,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_POLITOED,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallKoji[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_MACHOP,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_MANKEY,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_MACHOP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallLuke[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_MUK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallCamron[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_SNEASEL,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_MAGNETON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CyclistChad[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_PONYTA,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_DODRIO,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_DONPHAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallIsaiah[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_ELECTABUZZ,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallZeek[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_QWILFISH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallJamal[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_MANKEY,
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_MANKEY,
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_MANKEY,
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_MACHAMP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallCorey[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallChase[] = {
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_TENTACOOL,
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_TENTACOOL,
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_TENTACRUEL,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_GamerHugo[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_DROWZEE,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_CLEFAIRY,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_SNUBBULL,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_GamerJasper[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_JIGGLYPUFF,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_TOGEPI,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_DROWZEE,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_GamerDirk[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_AIPOM,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_AIPOM,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_GamerDarian[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MACHOP,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_TOGETIC,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_GamerStan[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_ABRA,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_KADABRA,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Gamer1[] = {DUMMY_TRAINER_MON};

static const struct TrainerMonNoItemCustomMoves sParty_GamerRich[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyBridget[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_WEEPINBELL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyTamia[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_SKIPLOOM,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_SUNFLORA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyLori[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_EXEGGCUTE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyLola[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_RAICHU,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_WIGGLYTUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautySheila[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_JUMPLUFF,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_MEGANIUM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleTiffany[] = {
    {
        .iv = 0,
        .lvl = 41,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleNora[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_CLOYSTER,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_BLASTOISE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleMelissa[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_STARMIE,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_SEADRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyGrace[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_DEWGONG,
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_SUNFLORA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyOlivia[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_NINETALES,
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_DRAGONAIR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyLauren[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_BELLSPROUT,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_WEEPINBELL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleAnya[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_OCTILLERY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleAlice[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_GOLDEEN,
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleConnie[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_WARTORTLE,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_VAPOREON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleShirley[] = {
    {
        .iv = 0,
        .lvl = 41,
        .species = SPECIES_KINGDRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PsychicJohan[] = {
    {
        .iv = 50,
        .lvl = 38,
        .species = SPECIES_KADABRA,
    },
    {
        .iv = 50,
        .lvl = 38,
        .species = SPECIES_SLOWPOKE,
    },
    {
        .iv = 50,
        .lvl = 38,
        .species = SPECIES_MR_MIME,
    },
    {
        .iv = 50,
        .lvl = 38,
        .species = SPECIES_KADABRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PsychicTyron[] = {
    {
        .iv = 50,
        .lvl = 39,
        .species = SPECIES_KADABRA,
    },
    {
        .iv = 50,
        .lvl = 39,
        .species = SPECIES_XATU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PsychicCameron[] = {
    {
        .iv = 50,
        .lvl = 40,
        .species = SPECIES_SLOWPOKE,
    },
    {
        .iv = 50,
        .lvl = 40,
        .species = SPECIES_SLOWKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PsychicPreston[] = {
    {
        .iv = 50,
        .lvl = 40,
        .species = SPECIES_SLOWBRO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RockerRandall[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_VOLTORB,
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_VOLTORB,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RockerLuca[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_ELECTABUZZ,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_JYNX,
    },
};

// Silph Co. 5F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_JugglerDalton[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_MR_MIME,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerNancy[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_ESPEON,
        .moves = {MOVE_PSYCHIC, MOVE_BITE, MOVE_QUICK_ATTACK, MOVE_SAND_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_UMBREON,
        .moves = {MOVE_FAINT_ATTACK, MOVE_QUICK_ATTACK, MOVE_CONFUSE_RAY, MOVE_SCREECH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JugglerKirk[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_DROWZEE,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_HYPNO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JugglerShawn[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_SCYTHER,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_JugglerGregory[] = {
    {
        .iv = 0,
        .lvl = 52,
        .species = SPECIES_MR_MIME,
        .moves = {MOVE_PSYCHIC, MOVE_MAGICAL_LEAF, MOVE_LIGHT_SCREEN, MOVE_ENCORE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_JugglerEdward[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_GRUMPIG,
        .moves = {MOVE_PSYCHIC, MOVE_POWER_GEM, MOVE_CONFUSE_RAY, MOVE_BOUNCE},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_KECLEON,
        .moves = {MOVE_SLASH, MOVE_SHADOW_CLAW, MOVE_ANCIENT_POWER, MOVE_FAINT_ATTACK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_JugglerKayden[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_QWILFISH,
        .moves = {MOVE_WATER_GUN, MOVE_PIN_MISSILE, MOVE_REVENGE, MOVE_TAKE_DOWN},
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_FORRETRESS,
        .moves = {MOVE_REVENGE, MOVE_IRON_HEAD, MOVE_SPIKES, MOVE_POISON_JAB},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JugglerNate[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_HAUNTER,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_TENTACRUEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TamerPhil[] = {
    {
        .iv = 40,
        .lvl = 38,
        .species = SPECIES_KOFFING,
    },
    {
        .iv = 40,
        .lvl = 38,
        .species = SPECIES_ARBOK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TamerEdgar[] = {
    {
        .iv = 40,
        .lvl = 37,
        .species = SPECIES_ARIADOS,
    },
    {
        .iv = 40,
        .lvl = 37,
        .species = SPECIES_SANDSLASH,
    },
    {
        .iv = 40,
        .lvl = 37,
        .species = SPECIES_ARIADOS,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ViridianRocket4[] = {
    {
        .iv = 40,
        .lvl = 47,
        .species = SPECIES_PUPITAR,
        .moves = {MOVE_ROCK_SLIDE, MOVE_THRASH, MOVE_SCARY_FACE, MOVE_CRUNCH},
    },
    {
        .iv = 40,
        .lvl = 47,
        .species = SPECIES_KABUTOPS,
        .moves = {MOVE_AQUA_JET, MOVE_ROCK_TOMB, MOVE_SLASH, MOVE_MEGA_DRAIN},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ViridianRocket1[] = {
    {
        .iv = 40,
        .lvl = 47,
        .species = SPECIES_ARBOK,
        .moves = {MOVE_CRUNCH, MOVE_POISON_JAB, MOVE_GLARE, MOVE_SCREECH},
    },
    {
        .iv = 40,
        .lvl = 47,
        .species = SPECIES_TAUROS,
        .moves = {MOVE_REST, MOVE_THRASH, MOVE_TAKE_DOWN, MOVE_OUTRAGE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ExpertVincent[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_MURKROW,
        .moves = {MOVE_WING_ATTACK, MOVE_FAINT_ATTACK, MOVE_NIGHT_SHADE, MOVE_TAUNT},
    },
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_SCIZOR,
        .moves = {MOVE_X_SCISSOR, MOVE_METAL_CLAW, MOVE_WING_ATTACK, MOVE_FOCUS_ENERGY},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TamerJohn[] = {
    {
        .iv = 40,
        .lvl = 42,
        .species = SPECIES_RHYHORN,
    },
    {
        .iv = 40,
        .lvl = 42,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 40,
        .lvl = 42,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 40,
        .lvl = 42,
        .species = SPECIES_TAUROS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperSebastian[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_GIRAFARIG,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_XATU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperPerry[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_SPEAROW,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_PIDGEY,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_FARFETCHD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperRobert[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_SKARMORY,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_PIDGEOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperDonald[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_DODUO,
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_FARFETCHD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperBenny[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_HERACROSS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperEdwin[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_FARFETCHD,
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_DODUO,
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_PIDGEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChester[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_GRANBULL,
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_FURRET,
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_PERSIAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperWilton[] = {
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_NOCTOWL,
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_XATU,
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_DODRIO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperRamiro[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_DODRIO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperJacob[] = {
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_MURKROW,
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperRoger[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperReed[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_PIDGEY,
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperKeith[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_FARFETCHD,
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperCarter[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_MURKROW,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_DODUO,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperMitch[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_DODRIO,
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_DODRIO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperBeck[] = {
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_PIDGEOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperMarlon[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_SPEAROW,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_DODUO,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltKoichi[] = {
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_MEGA_KICK, MOVE_JUMP_KICK, MOVE_BULK_UP, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_SKY_UPPERCUT, MOVE_BULLET_PUNCH},
    },
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_MACH_PUNCH, MOVE_FAKE_OUT, MOVE_RAPID_SPIN, MOVE_PURSUIT},
    },
};

// KOICHI after the Champion, for the second and third prize (owner, 26 December 2026)
static const struct TrainerMonItemCustomMoves sParty_BlackBeltKoichiRematch1[] = {
    {
        .iv = 200,
        .lvl = 55,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_MEGA_KICK, MOVE_ROCK_SLIDE, MOVE_BULK_UP},
    },
    {
        .iv = 200,
        .lvl = 55,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_BULLET_PUNCH},
    },
    {
        .iv = 200,
        .lvl = 55,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_TRIPLE_KICK, MOVE_FAKE_OUT, MOVE_ROCK_SLIDE, MOVE_MACH_PUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltKoichiRematch2[] = {
    {
        .iv = 200,
        .lvl = 60,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_MEGA_KICK, MOVE_ROCK_SLIDE, MOVE_BULK_UP},
    },
    {
        .iv = 200,
        .lvl = 60,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_BULLET_PUNCH},
    },
    {
        .iv = 200,
        .lvl = 60,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_TRIPLE_KICK, MOVE_FAKE_OUT, MOVE_ROCK_SLIDE, MOVE_MACH_PUNCH},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltMike[] = {
    {
        .iv = 100,
        .lvl = 36,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltHideki[] = {
    {
        .iv = 100,
        .lvl = 34,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 34,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_KindlerKevin[] = {
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_HOUNDOUR,
        .moves = {MOVE_EMBER, MOVE_HOWL, MOVE_SMOG, MOVE_ROAR},
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_MAGBY,
        .moves = {MOVE_EMBER, MOVE_SMOG, MOVE_HELPING_HAND, MOVE_FIRE_SPIN},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltAaron[] = {
    {
        .iv = 100,
        .lvl = 36,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltHitoshi[] = {
    {
        .iv = 100,
        .lvl = 34,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 34,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ViridianRocket2[] = {
    {
        .iv = 100,
        .lvl = 46,
        .species = SPECIES_GLIGAR,
        .moves = {MOVE_AERIAL_ACE, MOVE_BULLDOZE, MOVE_KNOCK_OFF, MOVE_SAND_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 46,
        .species = SPECIES_MAROWAK,
        .moves = {MOVE_BONEMERANG, MOVE_SHADOW_PUNCH, MOVE_HEADBUTT, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 46,
        .species = SPECIES_MAROWAK,
        .moves = {MOVE_BONE_RUSH, MOVE_BRICK_BREAK, MOVE_FALSE_SWIPE, MOVE_FOCUS_ENERGY},
    },
    {
        .iv = 100,
        .lvl = 46,
        .secondAbility = TRUE, // Sand Rush
        .species = SPECIES_SANDSLASH,
        .moves = {MOVE_METAL_CLAW, MOVE_DIG, MOVE_SLASH, MOVE_SWIFT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ViridianRocket3[] = {
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_STEELIX,
        .moves = {MOVE_IRON_HEAD, MOVE_BULLDOZE, MOVE_DRAGON_BREATH, MOVE_CURSE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ViridianCassidy[] = {
    {
        .iv = 100,
        .lvl = 48,
        .secondAbility = TRUE, // Guts
        .species = SPECIES_RATICATE,
        .moves = {MOVE_SUPER_FANG, MOVE_HYPER_FANG, MOVE_CRUNCH, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_HOUNDOOM,
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_WILL_O_WISP, MOVE_TAUNT},
    },
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_TENTACRUEL,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SURF, MOVE_ICE_BEAM, MOVE_BARRIER},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicChris[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_SLOWBRO,
        .moves = {MOVE_EXTRASENSORY, MOVE_WATER_PULSE, MOVE_HEADBUTT, MOVE_YAWN},
    },
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_SLOWKING,
        .moves = {MOVE_PSYCHIC, MOVE_WATER_PULSE, MOVE_HEADBUTT, MOVE_SWAGGER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RivalOaksLabSquirtle[] = {
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_SQUIRTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RivalOaksLabBulbasaur[] = {
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_BULBASAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RivalOaksLabCharmander[] = {
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_CHARMANDER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RivalRoute22EarlySquirtle[] = {
    {
        .iv = 50,
        .lvl = 9,
        .species = SPECIES_PIDGEY,
    },
    {
        .iv = 50,
        .lvl = 9,
        .species = SPECIES_SQUIRTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RivalRoute22EarlyBulbasaur[] = {
    {
        .iv = 50,
        .lvl = 9,
        .species = SPECIES_PIDGEY,
    },
    {
        .iv = 50,
        .lvl = 9,
        .species = SPECIES_BULBASAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RivalRoute22EarlyCharmander[] = {
    {
        .iv = 50,
        .lvl = 9,
        .species = SPECIES_PIDGEY,
    },
    {
        .iv = 50,
        .lvl = 9,
        .species = SPECIES_CHARMANDER,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_RivalCeruleanSquirtle[] = {
    {
        .iv = 50,
        .lvl = 18,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_SHELL_BELL,
    },
    {
        .iv = 50,
        .lvl = 15,
        .species = SPECIES_ABRA,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 50,
        .lvl = 17,
        .species = SPECIES_EEVEE,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 50,
        .lvl = 18,
        .species = SPECIES_SQUIRTLE,
        .heldItem = ITEM_ORAN_BERRY,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_RivalCeruleanBulbasaur[] = {
    {
        .iv = 50,
        .lvl = 18,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_SHELL_BELL,
    },
    {
        .iv = 50,
        .lvl = 15,
        .species = SPECIES_ABRA,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 50,
        .lvl = 17,
        .species = SPECIES_EEVEE,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 50,
        .lvl = 18,
        .species = SPECIES_BULBASAUR,
        .heldItem = ITEM_ORAN_BERRY,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_RivalCeruleanCharmander[] = {
    {
        .iv = 50,
        .lvl = 18,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_SHELL_BELL,
    },
    {
        .iv = 50,
        .lvl = 15,
        .species = SPECIES_ABRA,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 50,
        .lvl = 17,
        .species = SPECIES_EEVEE,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 50,
        .lvl = 18,
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_ORAN_BERRY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistTed[] = {
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_MAGNETON,
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_ELECTRODE,
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_OMASTAR,
    },
};

// Silph Co. 2F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_ScientistConnor[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_GRIMER,
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_WEEZING,
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_KOFFING,
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_WEEZING,
    },
};

// Silph Co. 2F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_ScientistJerry[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_KABUTOPS,
    },
};

// Silph Co. 3F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_ScientistJose[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_ELECTRODE,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_ELECTABUZZ,
    },
};

// Silph Co. 4F; was a SCIENTIST (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TamerRodney[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_TAUROS,
    },
};

// Silph Co. 5F; was a SCIENTIST (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TamerBeau[] = {
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_RHYHORN,
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_VENOMOTH,
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistTaylor[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SPARK, MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_MAGNETON,
        .moves = {MOVE_THUNDER_WAVE, MOVE_SONIC_BOOM, MOVE_SUPERSONIC, MOVE_THUNDER_SHOCK},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_MAGNEMITE,
        .moves = {MOVE_THUNDER_WAVE, MOVE_SONIC_BOOM, MOVE_SUPERSONIC, MOVE_THUNDER_SHOCK},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistJoshua[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_ELECTRODE,
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MUK,
    },
};

// Silph Co. 8F; same POKéMON as FireRed, levels raised to match the floor (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_ScientistParker[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_GRIMER,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_ELECTRODE,
    },
};

// Silph Co. 9F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_ScientistEd[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_MAGNETON,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_PORYGON,
    },
};

// Silph Co. 10F; was a SCIENTIST (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TamerTravis[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_KANGASKHAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistBraydon[] = {
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_PORYGON,
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_LICKITUNG,
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_KADABRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistIvan[] = {
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_ABRA,
    },
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_PORYGON2,
    },
};

// Rocket Hideout (owner, 8 December 2026)
static const struct TrainerMonItemCustomMoves sParty_BossGiovanni[] = {
    {
        .iv = 250,
        .lvl = 30,
        .species = SPECIES_PERSIAN,
        .secondAbility = TRUE, // Technician
        .heldItem = ITEM_SCOPE_LENS,
        .moves = {MOVE_SLASH, MOVE_FAINT_ATTACK, MOVE_SCREECH, MOVE_FAKE_OUT},
    },
    {
        .iv = 250,
        .lvl = 29,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BULLDOZE, MOVE_ROCK_BLAST, MOVE_SCARY_FACE, MOVE_FIRE_BLAST},
    },
    {
        .iv = 250,
        .lvl = 30,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FAKE_OUT, MOVE_MEGA_PUNCH, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH},
    },
};

// Silph Co. 11F (owner, 15 December 2026); both NIDOs have POISON POINT
static const struct TrainerMonItemCustomMoves sParty_BossGiovanni2[] = {
    {
        .iv = 250,
        .lvl = 43,
        .species = SPECIES_PERSIAN,
        .secondAbility = TRUE, // Technician, as in the Rocket Hideout
        .heldItem = ITEM_SCOPE_LENS,
        .moves = {MOVE_FAKE_OUT, MOVE_SLASH, MOVE_NIGHT_SLASH, MOVE_ICY_WIND},
    },
    {
        .iv = 250,
        .lvl = 41,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_MEGA_PUNCH, MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_SUBSTITUTE},
    },
    {
        .iv = 250,
        .lvl = 42,
        .species = SPECIES_MURKROW,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_TAILWIND, MOVE_NIGHT_SHADE, MOVE_DRILL_PECK, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 250,
        .lvl = 44,
        .species = SPECIES_NIDOKING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FLATTER, MOVE_EARTH_POWER, MOVE_SHOCK_WAVE, MOVE_CRUNCH},
    },
    {
        .iv = 250,
        .lvl = 44,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_POISON_JAB, MOVE_TOXIC, MOVE_WATER_PULSE, MOVE_CRUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderGiovanni[] = {
    {
        .iv = 0,
        .lvl = 50,
        .secondAbility = TRUE, // Technician
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_SCOPE_LENS,
        .moves = {MOVE_SLASH, MOVE_NIGHT_SLASH, MOVE_AERIAL_ACE, MOVE_FAKE_OUT},
    },
    {
        .iv = 0,
        .lvl = 48,
        .secondAbility = TRUE, // Arena Trap
        .species = SPECIES_DUGTRIO,
        .heldItem = ITEM_SOFT_SAND,
        .moves = {MOVE_EARTHQUAKE, MOVE_SLASH, MOVE_SHADOW_CLAW, MOVE_BULLDOZE},
    },
    {
        .iv = 0,
        .lvl = 51,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_EARTHQUAKE, MOVE_HORN_DRILL, MOVE_CURSE, MOVE_STRENGTH},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_MEGA_PUNCH, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_EARTHQUAKE},
    },
    {
        .iv = 0,
        .lvl = 52,
        .secondAbility = TRUE, // Sheer Force
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_SLUDGE_BOMB, MOVE_BLIZZARD, MOVE_SEISMIC_TOSS},
    },
    {
        .iv = 0,
        .lvl = 52,
        .secondAbility = TRUE, // Sheer Force
        .species = SPECIES_NIDOKING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_POISON_JAB, MOVE_FIRE_BLAST, MOVE_THUNDER},
    },
};

// PORYGON's virtual GIOVANNI: his gym team, all at level 50 (owner, 1 January 2027)
static const struct TrainerMonItemCustomMoves sParty_VirtualGiovanni[] = {
    {
        .iv = 0,
        .lvl = 50,
        .secondAbility = TRUE, // Technician
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_SCOPE_LENS,
        .moves = {MOVE_SLASH, MOVE_NIGHT_SLASH, MOVE_AERIAL_ACE, MOVE_FAKE_OUT},
    },
    {
        .iv = 0,
        .lvl = 50,
        .secondAbility = TRUE, // Arena Trap
        .species = SPECIES_DUGTRIO,
        .heldItem = ITEM_SOFT_SAND,
        .moves = {MOVE_EARTHQUAKE, MOVE_SLASH, MOVE_SHADOW_CLAW, MOVE_BULLDOZE},
    },
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_EARTHQUAKE, MOVE_HORN_DRILL, MOVE_CURSE, MOVE_STRENGTH},
    },
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_MEGA_PUNCH, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_EARTHQUAKE},
    },
    {
        .iv = 0,
        .lvl = 50,
        .secondAbility = TRUE, // Sheer Force
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_SLUDGE_BOMB, MOVE_BLIZZARD, MOVE_SEISMIC_TOSS},
    },
    {
        .iv = 0,
        .lvl = 50,
        .secondAbility = TRUE, // Sheer Force
        .species = SPECIES_NIDOKING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_POISON_JAB, MOVE_FIRE_BLAST, MOVE_THUNDER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt[] = {
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_ZUBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt2[] = {
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_HOUNDOUR,
    },
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_SENTRET,
    },
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_HOOTHOOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt3[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt4[] = {
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_PARAS,
    },
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_SANDSHREW,
    },
};

// CASSIDY at the Cerulean dig house (26 December 2026; was ROCKET GRUNT 5 with MACHOP 20 and DROWZEE 20)
static const struct TrainerMonNoItemCustomMoves sParty_CeruleanCassidy[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_HOUNDOUR,
        .moves = {MOVE_EMBER, MOVE_BITE, MOVE_SMOG, MOVE_LEER},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_RATICATE,
        .moves = {MOVE_HYPER_FANG, MOVE_QUICK_ATTACK, MOVE_BITE, MOVE_TAIL_WHIP},
    },
};

// BUTCH on Nugget Bridge (26 December 2026; was ROCKET GRUNT 6 with GLIGAR 17 and DELIBIRD 18)
static const struct TrainerMonNoItemCustomMoves sParty_NuggetBridgeButch[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_TYROGUE,
        .moves = {MOVE_FAKE_OUT, MOVE_DOUBLE_KICK, MOVE_KARATE_CHOP, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_SHELLDER,
        .moves = {MOVE_ICICLE_SPEAR, MOVE_CLAMP, MOVE_SUPERSONIC, MOVE_PROTECT},
    },
};

// JAMES at the Game Corner poster (8 December 2026; was ROCKET GRUNT 7 with RATICATE and ZUBAT 20)
static const struct TrainerMonItemCustomMoves sParty_RocketJamesGameCorner[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_DARK_PULSE, MOVE_POISON_GAS},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt8[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_DROWZEE,
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_MACHOKE,
    },
};

// Rocket Hideout B1F: RATTATA knows only DIG; RATICATE have their level 26 level-up moves (owner, 8 December)
static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGrunt9[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_RATTATA,
        .moves = {MOVE_DIG, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_RATICATE,
        .moves = {MOVE_HYPER_FANG, MOVE_FOCUS_ENERGY, MOVE_SCARY_FACE, MOVE_PURSUIT},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_RATICATE,
        .moves = {MOVE_HYPER_FANG, MOVE_FOCUS_ENERGY, MOVE_SCARY_FACE, MOVE_PURSUIT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt10[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_KOFFING,
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_ARIADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt11[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_GRIMER,
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_GLOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt12[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_PRIMEAPE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt13[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_GOLBAT,
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_PINSIR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt14[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_DROWZEE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt15[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_HITMONTOP,
    },
};

// Unused since 8 December 2026 (Rocket Hideout B4F gate grunt removed); number free to reuse
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt16[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_SANDSHREW,
    },
};

// JESSIE, Rocket Hideout B4F gate (owner, 8 December 2026); was ROCKET GRUNT 17
static const struct TrainerMonItemCustomMoves sParty_RocketJessieHideout[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_LICKITUNG,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_YAWN, MOVE_SHOCK_WAVE, MOVE_STOMP, MOVE_WATER_PULSE},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_POISON_FANG, MOVE_CRUNCH, MOVE_DIG, MOVE_DOUBLE_TEAM},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt18[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_ZUBAT,
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_SANDSLASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt19[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_GRIMER,
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_DROWZEE,
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_GOLBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt20[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MACHOKE,
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_SANDSLASH,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGrunt21[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_HOUNDOOM,
        .moves = {MOVE_DARK_PULSE, MOVE_FLAME_WHEEL, MOVE_DESTINY_BOND, MOVE_TAUNT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt22[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_DROWZEE,
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_KOFFING,
    },
};

// Silph Co. 2F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt23[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_GOLBAT,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_MAROWAK,
    },
};

// Silph Co. 2F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt24[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_SNEASEL,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_GOLBAT,
    },
};

// Silph Co. 3F, SPLODES: everything knows only SELF-DESTRUCT (owner, 15 December 2026)
static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGrunt25[] = {
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SELF_DESTRUCT, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SELF_DESTRUCT, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_RATTATA,
        .moves = {MOVE_SELF_DESTRUCT, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

// Silph Co. 4F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt26[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_PUPITAR,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_FORRETRESS,
    },
};

// Silph Co. 4F, "TEAM ROCKET MANTIS"; was ROCKET GRUNT 27 (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_RocketMantisSilph[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_SCYTHER,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_KADABRA,
    },
};

// Silph Co. 5F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt28[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_ARBOK,
    },
};

// Silph Co. 5F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt29[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_HYPNO,
    },
};

// Silph Co. 6F, ROCKET BROTHER (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt30[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_MACHOKE,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_GOLEM,
    },
};

// Silph Co. 6F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt31[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_HOUNDOOM,
    },
};

// Silph Co. 8F; was ROCKET GRUNT 32 (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TamerBill[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_DODRIO,
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_RHYDON,
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_PINSIR,
    },
};

// Silph Co. 7F, ROCKET BROTHER (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt33[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_MAROWAK,
    },
};

// Silph Co. 7F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt34[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_SANDSLASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt35[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_ZUBAT,
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_GOLBAT,
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_RATTATA,
    },
};

// Silph Co. 8F, ROCKET BROTHER (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt36[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_GRANBULL,
    },
};

// Silph Co. 9F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt37[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_KOFFING,
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_MUK,
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_GRANBULL,
    },
};

// Silph Co. 9F, ROCKET BROTHER; same POKéMON as FireRed, levels raised to match the floor (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt38[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_GOLBAT,
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_DROWZEE,
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_HYPNO,
    },
};

// Silph Co. 10F (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt39[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_POLIWRATH,
    },
};

// Silph Co. 11F, the rat king (owner, 15 December 2026)
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt40[] = {
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_RATICATE,
    },
};

// JESSIE & JAMES at GIOVANNI's door, Silph Co. 11F, double battle (owner's team, 15 December 2026); was ROCKET GRUNT 41
static const struct TrainerMonItemCustomMoves sParty_RocketDuoMtMoon[] = {
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_POISON_STING, MOVE_WRAP, MOVE_GLARE},
    },
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE, MOVE_POISON_GAS},
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FAKE_OUT, MOVE_PAY_DAY, MOVE_SCRATCH, MOVE_GROWL},
    },
};

// JESSIE & JAMES in the S.S. ANNE's entrance hall (owner, 26 December 2026). MAGIKARP is last on purpose: the AI saves the
// last one for the end, and the prize money goes by its level
static const struct TrainerMonItemCustomMoves sParty_RocketDuoSSAnne[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_POISON_FANG, MOVE_WRAP, MOVE_GLARE},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE, MOVE_SMOKESCREEN},
    },
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FAKE_OUT, MOVE_PAY_DAY, MOVE_SCRATCH, MOVE_GROWL},
    },
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPLASH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RocketDuoSilph[] = {
    {
        .iv = 0,
        .lvl = 41,
        .species = SPECIES_LICKITUNG,
        .secondAbility = TRUE, // Thick Fat
        .heldItem = ITEM_NONE,
        .moves = {MOVE_YAWN, MOVE_DISABLE, MOVE_BODY_SLAM, MOVE_LICK},
    },
    {
        .iv = 0,
        .lvl = 41,
        .species = SPECIES_VICTREEBEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SEED_BOMB, MOVE_POISON_JAB, MOVE_SLEEP_POWDER, MOVE_SUNNY_DAY},
    },
    {
        .iv = 0,
        .lvl = 42,
        .species = SPECIES_WOBBUFFET,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MIRROR_COAT, MOVE_COUNTER, MOVE_CHARM, MOVE_SAFEGUARD},
    },
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FURY_SWIPES, MOVE_SCRATCH, MOVE_TAUNT, MOVE_BITE},
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP, MOVE_FLAMETHROWER},
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_POISON_JAB, MOVE_CRUNCH, MOVE_IRON_TAIL, MOVE_EGG_BOMB},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ViridianRocket6[] = {
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_NIDORINO,
        .moves = {MOVE_POISON_JAB, MOVE_HORN_ATTACK, MOVE_DOUBLE_KICK, MOVE_FLATTER},
    },
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_NIDORINA,
        .moves = {MOVE_POISON_JAB, MOVE_BITE, MOVE_DOUBLE_KICK, MOVE_TOXIC},
    },
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_NIDORINO,
        .moves = {MOVE_EARTH_POWER, MOVE_SLUDGE_BOMB, MOVE_SHOCK_WAVE, MOVE_FOCUS_ENERGY},
    },
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_NIDORINA,
        .moves = {MOVE_EARTH_POWER, MOVE_CRUNCH, MOVE_AERIAL_ACE, MOVE_POISON_JAB},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerCorey[] = {
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_SANDSLASH,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_SWIFT, MOVE_SAND_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_HITMONLEE,
        .moves = {MOVE_BRICK_BREAK, MOVE_ROLLING_KICK, MOVE_MEGA_KICK, MOVE_FOCUS_ENERGY},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_SCYTHER,
        .moves = {MOVE_X_SCISSOR, MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_PIDGEOT,
        .moves = {MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_TWISTER, MOVE_FEATHER_DANCE},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_VENUSAUR,
        .moves = {MOVE_RAZOR_LEAF, MOVE_SLUDGE_BOMB, MOVE_LEECH_SEED, MOVE_GROWTH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerFergus[] = {
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_GYARADOS,
        .moves = {MOVE_WATERFALL, MOVE_BITE, MOVE_TWISTER, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_SEADRA,
        .moves = {MOVE_SURF, MOVE_DRAGON_BREATH, MOVE_SMOKESCREEN, MOVE_AGILITY},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_NIDOQUEEN,
        .moves = {MOVE_POISON_JAB, MOVE_BITE, MOVE_DOUBLE_KICK, MOVE_BULLDOZE},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_GOLDUCK,
        .moves = {MOVE_SURF, MOVE_PSYBEAM, MOVE_SCREECH, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_VAPOREON,
        .moves = {MOVE_MUDDY_WATER, MOVE_AURORA_BEAM, MOVE_QUICK_ATTACK, MOVE_SAND_ATTACK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerPaul[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_SLOWPOKE,
        .moves = {MOVE_HEADBUTT, MOVE_CONFUSION, MOVE_WATER_GUN, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_SHELLDER,
        .moves = {MOVE_AURORA_BEAM, MOVE_CLAMP, MOVE_SUPERSONIC, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_KINGLER,
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUD_SHOT, MOVE_BUBBLE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_STARMIE,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_SWIFT, MOVE_RECOVER, MOVE_RAPID_SPIN},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_GOLDUCK,
        .moves = {MOVE_CONFUSION, MOVE_SCRATCH, MOVE_SCREECH, MOVE_DISABLE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerRolando[] = {
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_CROCONAW,
        .moves = {MOVE_WATERFALL, MOVE_BITE, MOVE_SLASH, MOVE_SCARY_FACE},
    },
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_BAYLEEF,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_BODY_SLAM, MOVE_REFLECT, MOVE_SYNTHESIS},
    },
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_QUILAVA,
        .moves = {MOVE_FLAME_WHEEL, MOVE_SWIFT, MOVE_QUICK_ATTACK, MOVE_SMOKESCREEN},
    },
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_TYPHLOSION,
        .moves = {MOVE_FLAMETHROWER, MOVE_THUNDER_PUNCH, MOVE_SWIFT, MOVE_SMOKESCREEN},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerGilbert[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PIDGEOTTO,
        .moves = {MOVE_WING_ATTACK, MOVE_FEATHER_DANCE, MOVE_WHIRLWIND, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_FEAROW,
        .moves = {MOVE_DRILL_PECK, MOVE_MIRROR_MOVE, MOVE_PURSUIT, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_PAY_DAY, MOVE_FAINT_ATTACK, MOVE_SCREECH, MOVE_BITE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_LICKITUNG,
        .moves = {MOVE_SLAM, MOVE_DISABLE, MOVE_WRAP, MOVE_SUPERSONIC},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_TAUROS,
        .moves = {MOVE_HORN_ATTACK, MOVE_SCARY_FACE, MOVE_SWAGGER, MOVE_TAIL_WHIP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerOwen[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NIDORINO,
        .moves = {MOVE_SCRATCH, MOVE_POISON_STING, MOVE_DOUBLE_KICK, MOVE_BITE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NIDORINA,
        .moves = {MOVE_HORN_ATTACK, MOVE_POISON_STING, MOVE_DOUBLE_KICK, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_RATICATE,
        .moves = {MOVE_SUPER_FANG, MOVE_PURSUIT, MOVE_SCARY_FACE, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_SANDSLASH,
        .moves = {MOVE_FURY_SWIPES, MOVE_SWIFT, MOVE_SLASH, MOVE_POISON_STING},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_ROCK_BLAST, MOVE_SCARY_FACE, MOVE_STOMP, MOVE_TAIL_WHIP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerBerke[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_SEEL,
        .moves = {MOVE_TAKE_DOWN, MOVE_AURORA_BEAM, MOVE_ICY_WIND, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_ROCK_BLAST, MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_KINGLER,
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUD_SHOT, MOVE_BUBBLE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_ONIX,
        .moves = {MOVE_SLAM, MOVE_SANDSTORM, MOVE_DRAGON_BREATH, MOVE_ROCK_THROW},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_CLOYSTER,
        .moves = {MOVE_SPIKE_CANNON, MOVE_AURORA_BEAM, MOVE_SUPERSONIC, MOVE_PROTECT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ViridianRocket5[] = {
    {
        .iv = 100,
        .lvl = 45,
        .species = SPECIES_SANDSLASH,
        .moves = {MOVE_BULLDOZE, MOVE_METAL_CLAW, MOVE_SLASH, MOVE_SAND_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 45,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_ROCK_SLIDE, MOVE_MAGNITUDE, MOVE_ROLLOUT, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 100,
        .lvl = 45,
        .species = SPECIES_ONIX,
        .moves = {MOVE_ROCK_TOMB, MOVE_DRAGON_BREATH, MOVE_SLAM, MOVE_SCREECH},
    },
    {
        .iv = 100,
        .lvl = 45,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_ROCK_BLAST, MOVE_BULLDOZE, MOVE_SPIKES, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 100,
        .lvl = 45,
        .species = SPECIES_MAROWAK,
        .moves = {MOVE_BONEMERANG, MOVE_SHADOW_PUNCH, MOVE_HEADBUTT, MOVE_FOCUS_ENERGY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ViridianButch[] = {
    {
        .iv = 100,
        .lvl = 48,
        .secondAbility = TRUE, // Technician
        .species = SPECIES_HITMONTOP,
        .moves = {MOVE_FAKE_OUT, MOVE_MACH_PUNCH, MOVE_TRIPLE_KICK, MOVE_BULLDOZE},
    },
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_PRIMEAPE,
        .moves = {MOVE_CROSS_CHOP, MOVE_THRASH, MOVE_ROCK_TOMB, MOVE_SHADOW_CLAW},
    },
    {
        .iv = 100,
        .lvl = 48,
        .secondAbility = TRUE, // Skill Link
        .species = SPECIES_CLOYSTER,
        .moves = {MOVE_ICICLE_SPEAR, MOVE_ROCK_BLAST, MOVE_SURF, MOVE_PROTECT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CooltrainerMary[] = {
    {
        .iv = 100,
        .lvl = 26,
        .species = SPECIES_BELLSPROUT,
    },
    {
        .iv = 100,
        .lvl = 26,
        .species = SPECIES_ODDISH,
    },
    {
        .iv = 100,
        .lvl = 26,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .iv = 100,
        .lvl = 26,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 100,
        .lvl = 26,
        .species = SPECIES_IVYSAUR,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerNeesha[] = {
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_GIGA_DRAIN, MOVE_ACID, MOVE_STUN_SPORE, MOVE_MOONLIGHT},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_DEWGONG,
        .moves = {MOVE_AURORA_BEAM, MOVE_AQUA_JET, MOVE_HEADBUTT, MOVE_ENCORE},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_WIGGLYTUFF,
        .moves = {MOVE_BODY_SLAM, MOVE_DRAIN_KISS, MOVE_DOUBLE_SLAP, MOVE_SING},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_NINETALES,
        .moves = {MOVE_FLAMETHROWER, MOVE_EXTRASENSORY, MOVE_QUICK_ATTACK, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_BLASTOISE,
        .moves = {MOVE_SURF, MOVE_BITE, MOVE_BODY_SLAM, MOVE_PROTECT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerAlexa[] = {
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_TENTACRUEL,
        .moves = {MOVE_SURF, MOVE_POISON_JAB, MOVE_SUPERSONIC, MOVE_SCREECH},
    },
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_RHYDON,
        .moves = {MOVE_BULLDOZE, MOVE_ROCK_SLIDE, MOVE_STOMP, MOVE_SCARY_FACE},
    },
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_STEELIX,
        .moves = {MOVE_IRON_TAIL, MOVE_ROCK_TOMB, MOVE_DRAGON_BREATH, MOVE_SCREECH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerShannon[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_BEEDRILL,
        .moves = {MOVE_PIN_MISSILE, MOVE_TWINEEDLE, MOVE_AGILITY, MOVE_PURSUIT},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_BUTTERFREE,
        .moves = {MOVE_SAFEGUARD, MOVE_PSYBEAM, MOVE_GUST, MOVE_SUPERSONIC},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PARASECT,
        .moves = {MOVE_SPORE, MOVE_LEECH_LIFE, MOVE_SLASH, MOVE_GROWTH},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_VENONAT,
        .moves = {MOVE_PSYBEAM, MOVE_STUN_SPORE, MOVE_LEECH_LIFE, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_VENOMOTH,
        .moves = {MOVE_PSYBEAM, MOVE_GUST, MOVE_SUPERSONIC, MOVE_LEECH_LIFE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerNaomi[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_FLAREON,
        .moves = {MOVE_FLAMETHROWER, MOVE_BITE, MOVE_QUICK_ATTACK, MOVE_SMOG},
    },
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_FLAME_WHEEL, MOVE_STOMP, MOVE_BOUNCE, MOVE_AGILITY},
    },
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_NINETALES,
        .moves = {MOVE_FLAMETHROWER, MOVE_FAINT_ATTACK, MOVE_QUICK_ATTACK, MOVE_CONFUSE_RAY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerBrooke[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_TANGELA,
        .moves = {MOVE_SLAM, MOVE_BIND, MOVE_MEGA_DRAIN, MOVE_INGRAIN},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_GLOOM,
        .moves = {MOVE_ACID, MOVE_MOONLIGHT, MOVE_SLEEP_POWDER, MOVE_STUN_SPORE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_MEGA_DRAIN, MOVE_ACID, MOVE_STUN_SPORE, MOVE_AROMATHERAPY},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_IVYSAUR,
        .moves = {MOVE_RAZOR_LEAF, MOVE_SWEET_SCENT, MOVE_GROWL, MOVE_LEECH_SEED},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_VENUSAUR,
        .moves = {MOVE_RAZOR_LEAF, MOVE_GROWTH, MOVE_SLEEP_POWDER, MOVE_POISON_POWDER},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerAustina[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_HORN_DRILL, MOVE_ROCK_BLAST, MOVE_SCARY_FACE, MOVE_STOMP},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NIDORINA,
        .moves = {MOVE_DOUBLE_KICK, MOVE_FURY_SWIPES, MOVE_BITE, MOVE_FLATTER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NIDOQUEEN,
        .moves = {MOVE_BODY_SLAM, MOVE_DOUBLE_KICK, MOVE_BITE, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NIDORINO,
        .moves = {MOVE_HORN_ATTACK, MOVE_POISON_STING, MOVE_FOCUS_ENERGY, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NIDOKING,
        .moves = {MOVE_THRASH, MOVE_DOUBLE_KICK, MOVE_POISON_STING, MOVE_PECK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerJulie[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_FURY_SWIPES, MOVE_BITE, MOVE_SCREECH, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NINETALES,
        .moves = {MOVE_FLAMETHROWER, MOVE_WILL_O_WISP, MOVE_CONFUSE_RAY, MOVE_GRUDGE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_FURY_ATTACK, MOVE_FIRE_SPIN, MOVE_TAKE_DOWN, MOVE_AGILITY},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PIKACHU,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_DOUBLE_TEAM, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_RAICHU,
        .moves = {MOVE_THUNDER, MOVE_THUNDER_WAVE, MOVE_SLAM, MOVE_DOUBLE_TEAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerAaron[] = {
    {
        .iv = 100,
        .lvl = 35,
        .species = SPECIES_FURRET,
        .heldItem = ITEM_ROCKY_HELMET,
        .moves = {MOVE_FOLLOW_ME, MOVE_HELPING_HAND, MOVE_BODY_SLAM, MOVE_SHADOW_BALL},
    },
    {
        .iv = 100,
        .lvl = 35,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_BELLY_DRUM, MOVE_DIVE, MOVE_DYNAMIC_PUNCH, MOVE_MEGA_PUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BeautyCoral[] = {
    {
        .iv = 100,
        .lvl = 43,
        .species = SPECIES_BELLOSSOM,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_LEAF_STORM, MOVE_DRAIN_PUNCH, MOVE_SLEEP_POWDER, MOVE_QUIVER_DANCE},
    },
    {
        .iv = 100,
        .lvl = 43,
        .species = SPECIES_JUMPLUFF,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_TAILWIND, MOVE_SLEEP_POWDER, MOVE_DAZZLE_GLEAM, MOVE_GIGA_DRAIN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherSilas[] = {
    {
        .iv = 100,
        .lvl = 43,
        .species = SPECIES_KAKUNA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HARDEN, MOVE_POISON_STING, MOVE_STRING_SHOT, MOVE_IRON_DEFENSE},
    },
    {
        .iv = 100,
        .lvl = 43,
        .species = SPECIES_METAPOD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HARDEN, MOVE_TACKLE, MOVE_STRING_SHOT, MOVE_IRON_DEFENSE},
    },
    {
        .iv = 100,
        .lvl = 43,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_FLAME_ORB,
        .secondAbility = TRUE,
        .moves = {MOVE_PROTECT, MOVE_MEGAHORN, MOVE_REVERSAL, MOVE_COUNTER},
    },
    {
        .iv = 100,
        .lvl = 43,
        .species = SPECIES_SHUCKLE,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_TOXIC, MOVE_PROTECT, MOVE_DIG, MOVE_ENCORE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerCliff[] = {
    {
        .iv = 100,
        .lvl = 43,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_EXPERT_BELT,
        .secondAbility = TRUE,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_ROCK_SLIDE, MOVE_FOCUS_PUNCH, MOVE_POISON_JAB},
    },
    {
        .iv = 100,
        .lvl = 43,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_CHESTO_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_SPIKES, MOVE_ROAR, MOVE_REST},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerRaina[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_POLITOED,
        .heldItem = ITEM_SITRUS_BERRY,
        .secondAbility = TRUE,
        .moves = {MOVE_SURF, MOVE_ICY_WIND, MOVE_HYPER_VOICE, MOVE_PROTECT},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_LANTURN,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDER, MOVE_SURF, MOVE_SIGNAL_BEAM, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_MANTINE,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_SURF, MOVE_AIR_CUTTER, MOVE_CONFUSE_RAY, MOVE_HAZE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_QUAGSIRE,
        .heldItem = ITEM_LEFTOVERS,
        .secondAbility = TRUE,
        .moves = {MOVE_WATERFALL, MOVE_DIG, MOVE_ICE_PUNCH, MOVE_YAWN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerLindsay[] = {
    {
        .iv = 100,
        .lvl = 35,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_CHARCOAL,
        .secondAbility = TRUE,
        .moves = {MOVE_FLAMETHROWER, MOVE_CONFUSE_RAY, MOVE_FAINT_ATTACK, MOVE_EXTRASENSORY},
    },
    {
        .iv = 100,
        .lvl = 35,
        .species = SPECIES_SUNFLORA,
        .heldItem = ITEM_MIRACLE_SEED,
        .secondAbility = TRUE,
        .moves = {MOVE_SOLAR_BEAM, MOVE_FLAMETHROWER, MOVE_DAZZLE_GLEAM, MOVE_EARTH_POWER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourLorelei[] = {
    {
        .iv = 250,
        .lvl = 52,
        .species = SPECIES_JYNX,
        .secondAbility = TRUE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_AURORA_VEIL, MOVE_LOVELY_KISS},
    },
    {
        .iv = 250,
        .lvl = 51,
        .species = SPECIES_DEWGONG,
        .secondAbility = TRUE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_REST, MOVE_SLEEP_TALK},
    },
    {
        .iv = 250,
        .lvl = 51,
        .species = SPECIES_CLOYSTER,
        .secondAbility = TRUE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_SHARD, MOVE_SPIKE_CANNON, MOVE_ICICLE_SPEAR, MOVE_SURF},
    },
    {
        .iv = 250,
        .lvl = 52,
        .species = SPECIES_SLOWBRO,
        .secondAbility = TRUE,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_YAWN, MOVE_SLACK_OFF, MOVE_ICE_BEAM},
    },
    {
        .iv = 250,
        .lvl = 53,
        .species = SPECIES_LAPRAS,
        .secondAbility = TRUE,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_BLIZZARD, MOVE_SURF, MOVE_THUNDERBOLT, MOVE_CALM_MIND},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourBruno[] = {
    {
        .iv = 250,
        .lvl = 53,
        .species = SPECIES_STEELIX,
        .secondAbility = TRUE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_STRENGTH, MOVE_IRON_TAIL, MOVE_EARTHQUAKE, MOVE_IRON_DEFENSE},
    },
    {
        .iv = 250,
        .lvl = 52,
        .species = SPECIES_HITMONTOP,
        .secondAbility = TRUE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FAKE_OUT, MOVE_PURSUIT, MOVE_MACH_PUNCH, MOVE_BULLDOZE},
    },
    {
        .iv = 250,
        .lvl = 52,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_SKY_UPPERCUT},
    },
    {
        .iv = 250,
        .lvl = 52,
        .species = SPECIES_HITMONLEE,
        .secondAbility = TRUE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BLAZE_KICK, MOVE_DOUBLE_EDGE, MOVE_HI_JUMP_KICK, MOVE_FOCUS_ENERGY},
    },
    {
        .iv = 250,
        .lvl = 54,
        .species = SPECIES_MACHAMP,
        .secondAbility = TRUE,
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_DYNAMIC_PUNCH, MOVE_BULK_UP, MOVE_EARTHQUAKE, MOVE_MEGA_KICK},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourAgatha[] = {
    {
        .iv = 250,
        .lvl = 54,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_HYPNOSIS, MOVE_DREAM_EATER, MOVE_NIGHTMARE},
    },
    {
        .iv = 250,
        .lvl = 53,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CONFUSE_RAY, MOVE_POISON_FANG, MOVE_STEEL_WING, MOVE_SHADOW_BALL},
    },
    {
        .iv = 250,
        .lvl = 53,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EGG_BOMB, MOVE_SLAM, MOVE_POISON_JAB, MOVE_EARTHQUAKE},
    },
    {
        .iv = 250,
        .lvl = 55,
        .species = SPECIES_MISDREAVUS,
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_BALL, MOVE_PERISH_SONG, MOVE_MEAN_LOOK, MOVE_THUNDERBOLT},
    },
    {
        .iv = 250,
        .lvl = 56,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_SHADOW_BALL, MOVE_DAZZLE_GLEAM, MOVE_WILL_O_WISP, MOVE_MEAN_LOOK},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourLance[] = {
    {
        .iv = 250,
        .lvl = 57,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_WATERFALL, MOVE_OUTRAGE, MOVE_CRUNCH, MOVE_DRAGON_DANCE},
    },
    {
        .iv = 250,
        .lvl = 57,
        .species = SPECIES_AERODACTYL,
        .secondAbility = TRUE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGON_CLAW, MOVE_ROCK_SLIDE, MOVE_AERIAL_ACE, MOVE_ROOST},
    },
    {
        .iv = 250,
        .lvl = 56,
        .species = SPECIES_DRAGONAIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_DRAGON_PULSE, MOVE_THUNDER_WAVE, MOVE_SAFEGUARD},
    },
    {
        .iv = 250,
        .lvl = 56,
        .species = SPECIES_KANGASKHAN,
        .secondAbility = TRUE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_PUNCH, MOVE_OUTRAGE, MOVE_HYPER_BEAM, MOVE_MEGA_PUNCH},
    },
    {
        .iv = 250,
        .lvl = 58,
        .species = SPECIES_DRAGONITE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DRAGON_CLAW, MOVE_HYPER_BEAM, MOVE_STEEL_WING, MOVE_THUNDER},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_LeaderBrock[] = {
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_GEODUDE,
        .secondAbility = TRUE, // Sturdy
        .moves = {MOVE_TACKLE, MOVE_DEFENSE_CURL, MOVE_ROCK_TOMB, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_ZUBAT,
        .moves = {MOVE_SUPERSONIC, MOVE_ASTONISH, MOVE_LEECH_LIFE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_ONIX,
        .secondAbility = TRUE, // Sturdy
        .moves = {MOVE_DRAGON_BREATH, MOVE_BIND, MOVE_ROCK_TOMB, MOVE_TORMENT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderMisty[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_CORSOLA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HARDEN, MOVE_WATER_PULSE, MOVE_TACKLE, MOVE_ANCIENT_POWER},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_PSYDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CONFUSION, MOVE_WATER_PULSE, MOVE_FURY_SWIPES, MOVE_AMNESIA},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_CONFUSION, MOVE_RAPID_SPIN, MOVE_RECOVER},
    },
};

// Owner's team, 3 December
static const struct TrainerMonItemCustomMoves sParty_LeaderLtSurge[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_LANTURN, // Volt Absorb
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_SHOCK_WAVE, MOVE_THUNDER_WAVE, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 0,
        .lvl = 25,
        .secondAbility = TRUE, // Static
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_SONIC_BOOM, MOVE_SWIFT, MOVE_THUNDER_WAVE, MOVE_SHOCK_WAVE},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_ELEKID, // Static
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_LOW_KICK, MOVE_SWIFT, MOVE_SHOCK_WAVE, MOVE_ICE_PUNCH},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_RAICHU, // Static
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SHOCK_WAVE, MOVE_DOUBLE_TEAM, MOVE_QUICK_ATTACK, MOVE_BRICK_BREAK},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderErika[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_JUMPLUFF,
        .heldItem = ITEM_STARF_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_AIR_CUTTER, MOVE_GIGA_DRAIN, MOVE_SLEEP_POWDER},
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_VICTREEBEL,
        .heldItem = ITEM_APICOT_BERRY,
        .moves = {MOVE_POISON_POWDER, MOVE_GIGA_DRAIN, MOVE_POISON_JAB, MOVE_SUNNY_DAY},
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_TANGELA,
        .secondAbility = TRUE, // Regenerator
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_SLEEP_POWDER, MOVE_GIGA_DRAIN, MOVE_SUNNY_DAY, MOVE_SHOCK_WAVE},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_PETAYA_BERRY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_DAZZLE_GLEAM, MOVE_SUNNY_DAY, MOVE_SLEEP_POWDER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderKoga[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_ARIADOS,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_NIGHT_SLASH, MOVE_TWINEEDLE, MOVE_PAIN_SPLIT, MOVE_TOXIC},
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_MUK,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_PROTECT, MOVE_SLUDGE_BOMB, MOVE_ACID_ARMOR, MOVE_TOXIC},
    },
    {
        .iv = 0,
        .lvl = 42,
        .species = SPECIES_VENOMOTH,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_SIGNAL_BEAM, MOVE_PSYCHIC, MOVE_DOUBLE_TEAM, MOVE_TOXIC},
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DOUBLE_TEAM, MOVE_SLUDGE_BOMB, MOVE_FLAMETHROWER, MOVE_TOXIC},
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_POISON_BARB,
        .moves = {MOVE_POISON_FANG, MOVE_CONFUSE_RAY, MOVE_AERIAL_ACE, MOVE_TOXIC},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderBlaine[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FIRE_BLAST, MOVE_YAWN, MOVE_ANCIENT_POWER, MOVE_AMNESIA},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LOW_KICK, MOVE_BOUNCE, MOVE_TAKE_DOWN, MOVE_FIRE_BLAST},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_MAGMAR,
        .heldItem = ITEM_EXPERT_BELT,
        .moves = {MOVE_CROSS_CHOP, MOVE_THUNDER_PUNCH, MOVE_SLUDGE_BOMB, MOVE_FIRE_BLAST},
    },
    {
        .iv = 0,
        .lvl = 47,
        .secondAbility = TRUE, // Sniper
        .species = SPECIES_OCTILLERY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BULLET_SEED, MOVE_ICE_BEAM, MOVE_OCTAZOOKA, MOVE_FIRE_BLAST},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_MORNING_SUN, MOVE_EXTREME_SPEED, MOVE_OUTRAGE, MOVE_FIRE_BLAST},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderSabrina[] = {
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_MR_MIME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_REFLECT, MOVE_MAGICAL_LEAF, MOVE_CALM_MIND},
    },
    {
        .iv = 0,
        .lvl = 42,
        .species = SPECIES_ESPEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYBEAM, MOVE_SIGNAL_BEAM, MOVE_SHADOW_BALL, MOVE_CALM_MIND},
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_HAUNTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DESTINY_BOND, MOVE_PERISH_SONG, MOVE_MEAN_LOOK, MOVE_SHADOW_PUNCH},
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_GIRAFARIG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYBEAM, MOVE_WISH, MOVE_NASTY_PLOT, MOVE_HYPER_VOICE},
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYCHIC, MOVE_RECOVER, MOVE_DAZZLE_GLEAM, MOVE_CALM_MIND},
    },
};

static const struct TrainerMonItemCustomMoves sParty_VeteranThomas[] = {
    {
        .iv = 100,
        .lvl = 35,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_CRUNCH, MOVE_DRAGON_RAGE, MOVE_DRAGON_DANCE, MOVE_WATERFALL},
    },
    {
        .iv = 100,
        .lvl = 35,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_ENCORE, MOVE_FAKE_OUT, MOVE_AQUA_JET, MOVE_SING},
    },
};

static const struct TrainerMonItemCustomMoves sParty_NinjaBoyMikey[] = {
    {
        .iv = 100,
        .lvl = 34,
        .species = SPECIES_GLIGAR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_AERIAL_ACE, MOVE_SLASH, MOVE_X_SCISSOR, MOVE_TAILWIND},
    },
    {
        .iv = 100,
        .lvl = 34,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SLASH, MOVE_DIG, MOVE_METAL_CLAW, MOVE_ROLLOUT},
    },
    {
        .iv = 100,
        .lvl = 34,
        .species = SPECIES_SUDOWOODO,
        .heldItem = ITEM_HARD_STONE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_FLAIL, MOVE_SEISMIC_TOSS, MOVE_SUBSTITUTE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanThomas[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_HOUNDOUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanArthur[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_NIDORAN_M,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_NIDORAN_F,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanTucker[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_MAREEP,
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_FLAAFFY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanNorton[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_PERSIAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanWalter[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_PONYTA,
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalSsAnneSquirtle[] = {
    {
        .iv = 50,
        .lvl = 22,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_MUD_SLAP, MOVE_GUST},
    },
    {
        .iv = 50,
        .lvl = 22,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYBEAM, MOVE_DISABLE, MOVE_FUTURE_SIGHT, MOVE_KINESIS},
    },
    {
        .iv = 50,
        .lvl = 23,
        .species = SPECIES_EEVEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_QUICK_ATTACK, MOVE_SWIFT, MOVE_TAIL_WHIP},
    },
    {
        .iv = 100,
        .lvl = 24,
        .species = SPECIES_WARTORTLE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_BITE, MOVE_RAPID_SPIN, MOVE_YAWN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalSsAnneBulbasaur[] = {
    {
        .iv = 50,
        .lvl = 22,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_MUD_SLAP, MOVE_GUST},
    },
    {
        .iv = 50,
        .lvl = 22,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYBEAM, MOVE_DISABLE, MOVE_FUTURE_SIGHT, MOVE_KINESIS},
    },
    {
        .iv = 50,
        .lvl = 23,
        .species = SPECIES_EEVEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_QUICK_ATTACK, MOVE_SWIFT, MOVE_TAIL_WHIP},
    },
    {
        .iv = 100,
        .lvl = 24,
        .species = SPECIES_IVYSAUR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_RAZOR_LEAF, MOVE_SLUDGE, MOVE_LEECH_SEED, MOVE_POISON_POWDER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalSsAnneCharmander[] = {
    {
        .iv = 50,
        .lvl = 22,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_MUD_SLAP, MOVE_GUST},
    },
    {
        .iv = 50,
        .lvl = 22,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYBEAM, MOVE_DISABLE, MOVE_FUTURE_SIGHT, MOVE_KINESIS},
    },
    {
        .iv = 50,
        .lvl = 23,
        .species = SPECIES_EEVEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_QUICK_ATTACK, MOVE_SWIFT, MOVE_TAIL_WHIP},
    },
    {
        .iv = 100,
        .lvl = 24,
        .species = SPECIES_CHARMELEON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EMBER, MOVE_SLASH, MOVE_METAL_CLAW, MOVE_SMOKESCREEN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalPokemonTowerSquirtle[] = {
    {
        .iv = 100,
        .lvl = 28,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_AERIAL_ACE, MOVE_QUICK_ATTACK, MOVE_MUD_SLAP, MOVE_STEEL_WING},
    },
    {
        .iv = 100,
        .lvl = 27,
        .species = SPECIES_EXEGGCUTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGA_DRAIN, MOVE_CONFUSION, MOVE_LEECH_SEED, MOVE_STUN_SPORE},
    },
    {
        .iv = 100,
        .lvl = 28,
        .species = SPECIES_EEVEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_QUICK_ATTACK, MOVE_SWIFT, MOVE_DIG},
    },
    {
        .iv = 100,
        .lvl = 26,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYBEAM, MOVE_REFLECT, MOVE_SHOCK_WAVE, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 29,
        .species = SPECIES_WARTORTLE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_BITE, MOVE_WITHDRAW, MOVE_MEGA_PUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalPokemonTowerBulbasaur[] = {
    {
        .iv = 100,
        .lvl = 28,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_AERIAL_ACE, MOVE_QUICK_ATTACK, MOVE_MUD_SLAP, MOVE_STEEL_WING},
    },
    {
        .iv = 100,
        .lvl = 27,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAME_WHEEL, MOVE_SNARL, MOVE_ROAR, MOVE_WILL_O_WISP},
    },
    {
        .iv = 100,
        .lvl = 28,
        .species = SPECIES_EEVEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_QUICK_ATTACK, MOVE_SWIFT, MOVE_DIG},
    },
    {
        .iv = 100,
        .lvl = 26,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYBEAM, MOVE_REFLECT, MOVE_SHOCK_WAVE, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 29,
        .species = SPECIES_IVYSAUR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_SLUDGE, MOVE_LEECH_SEED, MOVE_SLEEP_POWDER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalPokemonTowerCharmander[] = {
    {
        .iv = 100,
        .lvl = 28,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_AERIAL_ACE, MOVE_QUICK_ATTACK, MOVE_MUD_SLAP, MOVE_STEEL_WING},
    },
    {
        .iv = 100,
        .lvl = 27,
        .species = SPECIES_KRABBY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRABHAMMER, MOVE_HARDEN, MOVE_MUD_SHOT, MOVE_VICE_GRIP},
    },
    {
        .iv = 100,
        .lvl = 28,
        .species = SPECIES_EEVEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_QUICK_ATTACK, MOVE_SWIFT, MOVE_DIG},
    },
    {
        .iv = 100,
        .lvl = 26,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYBEAM, MOVE_REFLECT, MOVE_SHOCK_WAVE, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 29,
        .species = SPECIES_CHARMELEON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FIRE_PUNCH, MOVE_DRAGON_RAGE, MOVE_FIRE_SPIN, MOVE_SLASH},
    },
};

// Silph Co. 7F, player chose CHARMANDER (owner, 15 December 2026)
static const struct TrainerMonItemCustomMoves sParty_RivalSilphSquirtle[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_AIR_SLASH, MOVE_QUICK_ATTACK, MOVE_TAILWIND, MOVE_FEATHER_DANCE},
    },
    {
        .iv = 100,
        .lvl = 41,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FAE_VOICE, MOVE_SHOCK_WAVE, MOVE_RECOVER},
    },
    {
        .iv = 100,
        .lvl = 41,
        .species = SPECIES_FLAREON,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_FIRE_SPIN, MOVE_WILL_O_WISP},
    },
    {
        .iv = 100,
        .lvl = 40,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLEEP_POWDER, MOVE_EXTRASENSORY, MOVE_STOMP},
    },
    {
        .iv = 150,
        .lvl = 43,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SURF, MOVE_IRON_DEFENSE, MOVE_FLASH_CANNON, MOVE_BULLDOZE},
    },
};

// Silph Co. 7F, player chose SQUIRTLE (owner, 15 December 2026)
static const struct TrainerMonItemCustomMoves sParty_RivalSilphBulbasaur[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_AIR_SLASH, MOVE_QUICK_ATTACK, MOVE_TAILWIND, MOVE_FEATHER_DANCE},
    },
    {
        .iv = 100,
        .lvl = 41,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FAE_VOICE, MOVE_SHOCK_WAVE, MOVE_RECOVER},
    },
    {
        .iv = 100,
        .lvl = 41,
        .species = SPECIES_VAPOREON,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_MUDDY_WATER, MOVE_AURORA_BEAM, MOVE_HAZE, MOVE_REST},
    },
    {
        .iv = 100,
        .lvl = 40,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_EXTREME_SPEED, MOVE_SNARL, MOVE_MORNING_SUN},
    },
    {
        .iv = 150,
        .lvl = 43,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_EARTHQUAKE, MOVE_SLEEP_POWDER, MOVE_SLUDGE},
    },
};

// Silph Co. 7F, player chose BULBASAUR (owner, 15 December 2026)
static const struct TrainerMonItemCustomMoves sParty_RivalSilphCharmander[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_AIR_SLASH, MOVE_QUICK_ATTACK, MOVE_TAILWIND, MOVE_FEATHER_DANCE},
    },
    {
        .iv = 100,
        .lvl = 41,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FAE_VOICE, MOVE_SHOCK_WAVE, MOVE_RECOVER},
    },
    {
        .iv = 100,
        .lvl = 41,
        .species = SPECIES_JOLTEON,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDERBOLT, MOVE_PIN_MISSILE, MOVE_THUNDER_WAVE, MOVE_SHADOW_BALL},
    },
    {
        .iv = 100,
        .lvl = 40,
        .species = SPECIES_KINGLER,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_CRABHAMMER, MOVE_IRON_HEAD, MOVE_MUD_SHOT, MOVE_DIVE},
    },
    {
        .iv = 150,
        .lvl = 43,
        .species = SPECIES_CHARIZARD,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FLAMETHROWER, MOVE_DRAGON_RAGE, MOVE_FIRE_SPIN, MOVE_STEEL_WING},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalRoute22LateSquirtle[] = {
    {
        .iv = 150,
        .lvl = 51,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_AIR_SLASH, MOVE_QUICK_ATTACK, MOVE_STEEL_WING, MOVE_FEATHER_DANCE},
    },
    {
        .iv = 150,
        .lvl = 50,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_SHOCK_WAVE, MOVE_RECOVER},
    },
    {
        .iv = 150,
        .lvl = 49,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_BRICK_BREAK, MOVE_AERIAL_ACE, MOVE_COUNTER},
    },
    {
        .iv = 150,
        .lvl = 49,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLEEP_POWDER, MOVE_EXTRASENSORY, MOVE_EGG_BOMB},
    },
    {
        .iv = 150,
        .lvl = 50,
        .species = SPECIES_FLAREON,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_QUICK_ATTACK, MOVE_WILL_O_WISP},
    },
    {
        .iv = 250,
        .lvl = 52,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SURF, MOVE_IRON_DEFENSE, MOVE_FLASH_CANNON, MOVE_BULLDOZE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalRoute22LateBulbasaur[] = {
    {
        .iv = 150,
        .lvl = 51,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_AIR_SLASH, MOVE_QUICK_ATTACK, MOVE_STEEL_WING, MOVE_FEATHER_DANCE},
    },
    {
        .iv = 150,
        .lvl = 50,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_SHOCK_WAVE, MOVE_RECOVER},
    },
    {
        .iv = 150,
        .lvl = 49,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_BRICK_BREAK, MOVE_AERIAL_ACE, MOVE_COUNTER},
    },
    {
        .iv = 150,
        .lvl = 49,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_EXTREME_SPEED, MOVE_CRUNCH, MOVE_MORNING_SUN},
    },
    {
        .iv = 150,
        .lvl = 50,
        .species = SPECIES_VAPOREON,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_MUDDY_WATER, MOVE_AURORA_BEAM, MOVE_QUICK_ATTACK, MOVE_HAZE},
    },
    {
        .iv = 250,
        .lvl = 52,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_SLEEP_POWDER, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalRoute22LateCharmander[] = {
    {
        .iv = 150,
        .lvl = 51,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_AIR_SLASH, MOVE_QUICK_ATTACK, MOVE_STEEL_WING, MOVE_FEATHER_DANCE},
    },
    {
        .iv = 150,
        .lvl = 50,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_SHOCK_WAVE, MOVE_RECOVER},
    },
    {
        .iv = 150,
        .lvl = 49,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_BRICK_BREAK, MOVE_AERIAL_ACE, MOVE_COUNTER},
    },
    {
        .iv = 150,
        .lvl = 49,
        .species = SPECIES_KINGLER,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_CRABHAMMER, MOVE_METEOR_MASH, MOVE_MUD_SHOT, MOVE_STOMP},
    },
    {
        .iv = 150,
        .lvl = 50,
        .species = SPECIES_JOLTEON,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDERBOLT, MOVE_PIN_MISSILE, MOVE_THUNDER_WAVE, MOVE_SHADOW_BALL},
    },
    {
        .iv = 250,
        .lvl = 52,
        .species = SPECIES_CHARIZARD,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FLAMETHROWER, MOVE_AIR_SLASH, MOVE_DRAGON_CLAW, MOVE_SLASH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChampionFirstSquirtle[] = {
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_PIDGEOT,
        .secondAbility = TRUE,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_AIR_SLASH, MOVE_OMINOUS_WIND, MOVE_TAILWIND, MOVE_BOOMBURST},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_SHOCK_WAVE, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_MEGAHORN, MOVE_BRICK_BREAK, MOVE_AERIAL_ACE, MOVE_COUNTER},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_GIGA_DRAIN, MOVE_PSYCHIC, MOVE_SLUDGE_BOMB, MOVE_SLEEP_POWDER},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_FLAREON,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLARE_BLITZ, MOVE_CRUNCH, MOVE_QUICK_ATTACK, MOVE_WILL_O_WISP},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SURF, MOVE_FLASH_CANNON, MOVE_ICE_BEAM, MOVE_IRON_DEFENSE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChampionFirstBulbasaur[] = {
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_PIDGEOT,
        .secondAbility = TRUE,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_AIR_SLASH, MOVE_OMINOUS_WIND, MOVE_TAILWIND, MOVE_BOOMBURST},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_SHOCK_WAVE, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_MEGAHORN, MOVE_BRICK_BREAK, MOVE_AERIAL_ACE, MOVE_COUNTER},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLARE_BLITZ, MOVE_EXTREME_SPEED, MOVE_WILD_CHARGE, MOVE_MORNING_SUN},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_VAPOREON,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_MUDDY_WATER, MOVE_ICE_BEAM, MOVE_SHADOW_BALL, MOVE_HAZE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_SLEEP_POWDER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChampionFirstCharmander[] = {
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_PIDGEOT,
        .secondAbility = TRUE,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_AIR_SLASH, MOVE_OMINOUS_WIND, MOVE_TAILWIND, MOVE_BOOMBURST},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_SHOCK_WAVE, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_MEGAHORN, MOVE_BRICK_BREAK, MOVE_AERIAL_ACE, MOVE_COUNTER},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_KINGLER,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_CRABHAMMER, MOVE_METEOR_MASH, MOVE_GUILLOTINE, MOVE_ROCK_TOMB},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_JOLTEON,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDERBOLT, MOVE_SHADOW_BALL, MOVE_PIN_MISSILE, MOVE_THUNDER_WAVE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_CHARIZARD,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FLAMETHROWER, MOVE_AIR_SLASH, MOVE_DRAGON_PULSE, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerPatricia[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerCarly[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GASTLY,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_NOCTOWL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerHope[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerPaula[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MISDREAVUS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerLaurel[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_MISDREAVUS,
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_MURKROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerJody[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GASTLY,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerTammy[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_HAUNTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerRuth[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_HOOTHOOT,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_HYPNO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerKarina[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_PARASECT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerJanae[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerAngelica[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_NINETALES,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerEmilia[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_HAUNTER,
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_GOLBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerJennifer[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler8[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ChannelerAmanda[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_SMOOCHUM,
        .moves = {MOVE_LOVELY_KISS, MOVE_ICE_PUNCH, MOVE_PSYBEAM, MOVE_BODY_SLAM},
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_JYNX,
        .moves = {MOVE_LOVELY_KISS, MOVE_ICE_PUNCH, MOVE_PSYBEAM, MOVE_BODY_SLAM},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ChannelerStacy[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_VENOMOTH,
        .moves = {MOVE_PSYBEAM, MOVE_SIGNAL_BEAM, MOVE_SLEEP_POWDER, MOVE_AIR_SLASH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerTasha[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_WOBBUFFET,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerJeremy[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_LARVITAR,
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_MACHOP,
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_RHYHORN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAlma[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_MILTANK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerSusie[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_HITMONCHAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerValerie[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_URSARING,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_DONPHAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerGwen[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_MARILL,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_MARILL,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_AZUMARILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerVirgil[] = {
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_FURRET,
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_PONYTA,
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_RAPIDASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperFlint[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_SLOWPOKE,
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_POLIWAG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnRangerMissy[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_TOGETIC,
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_TANGELA,
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_AIPOM,
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_WIGGLYTUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnRangerIrene[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_VILEPLUME,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_NIDOQUEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerDana[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_CLEFABLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAriana[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_BELLSPROUT,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_NIDORINA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerLeah[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_SKIPLOOM,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_FLAAFFY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJustin[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_PERSIAN,
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_AMPHAROS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerYazmin[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_VILEPLUME,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKindra[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_ODDISH,
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_ODDISH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerBecky[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_RAICHU,
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_AMPHAROS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerCelia[] = {
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_CHARMELEON,
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_BUTTERFREE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanBrooks[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_NOCTOWL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanLamar[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_VULPIX,
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_CHANSEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TwinsEliAnne[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_WIGGLYTUFF,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_CLEFABLE,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CoolCoupleRayTyra[] = {
    {
        .iv = 100,
        .lvl = 53,
        .species = SPECIES_NIDOQUEEN,
        .moves = {MOVE_EARTH_POWER, MOVE_POISON_JAB, MOVE_BITE, MOVE_HELPING_HAND},
    },
    {
        .iv = 100,
        .lvl = 53,
        .species = SPECIES_NIDOKING,
        .moves = {MOVE_EARTH_POWER, MOVE_POISON_JAB, MOVE_HORN_ATTACK, MOVE_DOUBLE_KICK},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungCoupleGiaJes[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_NIDOKING,
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_NIDOQUEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TwinsKiriJan[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_QUILAVA,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_CROCONAW,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushKinRonMya[] = {
    {
        .iv = 50,
        .lvl = 34,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 50,
        .lvl = 34,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungCoupleLeaJed[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_RAPIDASH,
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_NINETALES,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroLiaLuc[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_GOLDUCK,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_KINGLER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroLilIan[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_CLOYSTER,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterBen3[] = {
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_PIDGEOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterBen4[] = {
    {
        .iv = 120,
        .lvl = 48,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 120,
        .lvl = 48,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_PIDGEOT,
    },
};

// First VS SEEKER rematch: the new team grown up (3 December)
static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterChad2[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_JIGGLYPUFF,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_HITMONTOP,
    },
};

// First VS SEEKER rematch: the new team grown up (3 December)
static const struct TrainerMonNoItemDefaultMoves sParty_LassReli2[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_NIDORINA,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_NIDORINA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassReli3[] = {
    {
        .iv = 60,
        .lvl = 38,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 60,
        .lvl = 38,
        .species = SPECIES_NIDORINA,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_NIDOKING,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_NIDOQUEEN,
    },
};

// First VS SEEKER rematch: the new team grown up (3 December)
static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterTimmy2[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_CROCONAW,
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_TEDDIURSA,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_FURRET,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterTimmy3[] = {
    {
        .iv = 60,
        .lvl = 39,
        .species = SPECIES_FERALIGATR,
    },
    {
        .iv = 60,
        .lvl = 39,
        .species = SPECIES_URSARING,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_FURRET,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterTimmy4[] = {
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_FERALIGATR,
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_URSARING,
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_FURRET,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterChad3[] = {
    {
        .iv = 60,
        .lvl = 39,
        .species = SPECIES_RAICHU,
    },
    {
        .iv = 60,
        .lvl = 39,
        .species = SPECIES_CLEFABLE,
    },
    {
        .iv = 60,
        .lvl = 39,
        .species = SPECIES_WIGGLYTUFF,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_HITMONTOP,
    },
};

// First VS SEEKER rematch: the new team grown up (3 December)
static const struct TrainerMonNoItemDefaultMoves sParty_LassJanice2[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_NIDORINA,
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_TEDDIURSA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassJanice3[] = {
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_NIDOQUEEN,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_URSARING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterChad4[] = {
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_RAICHU,
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_CLEFABLE,
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_WIGGLYTUFF,
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_HITMONTOP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerFranklin2[] = {
    {
        .iv = 40,
        .lvl = 25,
        .species = SPECIES_MACHOKE,
    },
    {
        .iv = 40,
        .lvl = 25,
        .species = SPECIES_GRAVELER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnProfProfOak[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PlayerBrendan[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PlayerMay[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PlayerRed[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PlayerLeaf[] = {DUMMY_TRAINER_MON};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGrunt42[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_MAWILE,
        .moves = {MOVE_PLAY_ROUGH, MOVE_CRUNCH, MOVE_IRON_HEAD, MOVE_FAKE_TEARS},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_SABLEYE,
        .moves = {MOVE_SHADOW_CLAW, MOVE_NIGHT_SLASH, MOVE_POWER_GEM, MOVE_CONFUSE_RAY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicJaclyn[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_CHIMECHO,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_YAWN, MOVE_HEAL_BELL},
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_MEDICHAM,
        .moves = {MOVE_BRICK_BREAK, MOVE_PSYCHIC, MOVE_ICE_PUNCH, MOVE_RECOVER},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_KIRLIA,
        .moves = {MOVE_PSYCHIC, MOVE_DAZZLE_GLEAM, MOVE_CALM_MIND, MOVE_TELEPORT},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlSharon[] = {
    {
        .iv = 50,
        .lvl = 47,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 50,
        .lvl = 47,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TuberAmira[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_QUAGSIRE,
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_AZUMARILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnBreederAlize[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_PLUSLE,
    },
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_MINUN,
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_AZUMARILL,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerNicolas[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_TORKOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_BODY_SLAM, MOVE_IRON_DEFENSE, MOVE_SMOKESCREEN},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_SWELLOW,
        .moves = {MOVE_AERIAL_ACE, MOVE_FACADE, MOVE_STEEL_WING, MOVE_QUICK_ATTACK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerMadeline[] = {
    {
        .iv = 100,
        .lvl = 59,
        .species = SPECIES_RELICANTH,
        .moves = {MOVE_WATERFALL, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE, MOVE_YAWN},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AromaLadyNikki[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_VILEPLUME,
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_SUNFLORA,
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_JUMPLUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacStanly[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_GRAVELER,
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_GRAVELER,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_LadyJacki[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_STARDUST,
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_STARDUST,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterDaisy[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_DYNAMIC_PUNCH, MOVE_DIZZY_PUNCH, MOVE_FOCUS_PUNCH, MOVE_MEGA_PUNCH},
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_CRAWDAUNT,
        .moves = {MOVE_CRABHAMMER, MOVE_SWORDS_DANCE, MOVE_NIGHT_SLASH, MOVE_CRUNCH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerGoon[] = {
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_QWILFISH,
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_STEELIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerGoon2[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_MUK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerGoon3[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_DUGTRIO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Biker2[] = {DUMMY_TRAINER_MON};

static const struct TrainerMonNoItemCustomMoves sParty_BugCatcherAnthony[] = {
    {
        .iv = 0,
        .lvl = 8,
        .species = SPECIES_PINECO,
        .moves = {MOVE_TACKLE, MOVE_PROTECT, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 8,
        .species = SPECIES_LEDYBA,
        .moves = {MOVE_TACKLE, MOVE_SUPERSONIC, MOVE_COMET_PUNCH, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherCharlie[] = {
    {
        .iv = 0,
        .lvl = 7,
        .species = SPECIES_WEEDLE,
    },
    {
        .iv = 0,
        .lvl = 7,
        .species = SPECIES_CATERPIE,
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_METAPOD,
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_KAKUNA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TwinsEliAnne2[] = {
    {
        .iv = 60,
        .lvl = 41,
        .species = SPECIES_WIGGLYTUFF,
    },
    {
        .iv = 60,
        .lvl = 41,
        .species = SPECIES_CLEFABLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterJohnson[] = {
    {
        .iv = 0,
        .lvl = 42,
        .species = SPECIES_EXEGGCUTE,
    },
    {
        .iv = 0,
        .lvl = 42,
        .species = SPECIES_EKANS,
    },
    {
        .iv = 0,
        .lvl = 42,
        .species = SPECIES_CHARMANDER,
    },
    {
        .iv = 0,
        .lvl = 42,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerRicardo[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_HOOTHOOT,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_PSYDUCK,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_GOLDUCK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerJaren[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_TANGELA,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_SENTRET,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_GRANBULL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt43[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_MAROWAK,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_SANDSLASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt44[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_SNEASEL,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_MURKROW,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGrunt45[] = {
    {
        .iv = 0,
        .lvl = 55,
        .species = SPECIES_PILOSWINE,
        .moves = {MOVE_ICICLE_CRASH, MOVE_BLIZZARD, MOVE_EARTHQUAKE, MOVE_AMNESIA},
    },
    {
        .iv = 0,
        .lvl = 55,
        .species = SPECIES_GLALIE,
        .moves = {MOVE_ICE_BEAM, MOVE_HAIL, MOVE_CRUNCH, MOVE_BLIZZARD},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGrunt46[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_MIGHTYENA,
        .moves = {MOVE_CRUNCH, MOVE_TAKE_DOWN, MOVE_TAUNT, MOVE_SWAGGER},
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_SWALOT,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_BODY_SLAM, MOVE_YAWN, MOVE_AMNESIA},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_SEVIPER,
        .moves = {MOVE_POISON_JAB, MOVE_NIGHT_SLASH, MOVE_CRUNCH, MOVE_GLARE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGrunt47[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_HARIYAMA,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_KNOCK_OFF, MOVE_ROCK_TOMB, MOVE_FAKE_OUT},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_CRAWDAUNT,
        .moves = {MOVE_CRABHAMMER, MOVE_NIGHT_SLASH, MOVE_VICE_GRIP, MOVE_PROTECT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGrunt48[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_GRUMPIG,
        .moves = {MOVE_PSYCHIC, MOVE_POWER_GEM, MOVE_CONFUSE_RAY, MOVE_BOUNCE},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_SHIFTRY,
        .moves = {MOVE_RAZOR_LEAF, MOVE_NIGHT_SLASH, MOVE_EXTRASENSORY, MOVE_FAKE_OUT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketAdmin[] = {
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_SEVIPER,
        .moves = {MOVE_POISON_JAB, MOVE_NIGHT_SLASH, MOVE_CRUNCH, MOVE_GLARE},
    },
    {
        .iv = 100,
        .lvl = 59,
        .species = SPECIES_BANETTE,
        .moves = {MOVE_SHADOW_CLAW, MOVE_FAINT_ATTACK, MOVE_WILL_O_WISP, MOVE_SCREECH},
    },
    {
        .iv = 100,
        .lvl = 60,
        .species = SPECIES_CAMERUPT,
        .moves = {MOVE_FLAMETHROWER, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_AMNESIA},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketAdmin2[] = {
    {
        .iv = 100,
        .lvl = 59,
        .species = SPECIES_SHARPEDO,
        .moves = {MOVE_WATERFALL, MOVE_CRUNCH, MOVE_SLASH, MOVE_TAUNT},
    },
    {
        .iv = 100,
        .lvl = 60,
        .species = SPECIES_ABSOL,
        .moves = {MOVE_NIGHT_SLASH, MOVE_SLASH, MOVE_AERIAL_ACE, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 61,
        .species = SPECIES_HOUNDOOM,
        .moves = {MOVE_FLAMETHROWER, MOVE_DARK_PULSE, MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistGideon[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_CASTFORM,
        .moves = {MOVE_WEATHER_BALL, MOVE_SUNNY_DAY, MOVE_FLAMETHROWER, MOVE_THUNDERBOLT},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_MANECTRIC,
        .moves = {MOVE_THUNDERBOLT, MOVE_BITE, MOVE_THUNDER_WAVE, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_METANG,
        .moves = {MOVE_METEOR_MASH, MOVE_PSYCHIC, MOVE_PURSUIT, MOVE_IRON_DEFENSE},
    },
    {
        .iv = 100,
        .lvl = 59,
        .species = SPECIES_PORYGON2,
        .moves = {MOVE_TRI_ATTACK, MOVE_ICE_BEAM, MOVE_RECOVER, MOVE_THUNDER_WAVE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleAmara[] = {
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_AZUMARILL,
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_DEWGONG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleMaria[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_SEADRA,
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_KINGDRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleAbigail[] = {
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_CORSOLA,
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_STARYU,
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_SLOWBRO,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_SwimmerMaleFinn[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_STARMIE,
        .moves = {MOVE_SURF, MOVE_PSYCHIC, MOVE_COSMIC_POWER, MOVE_LIGHT_SCREEN},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleGarrett[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_PSYDUCK,
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_WARTORTLE,
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_VAPOREON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanTommy[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_GOLDEEN,
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_GOLDEEN,
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlTanya[] = {
    {
        .iv = 50,
        .lvl = 46,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 50,
        .lvl = 46,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltShea[] = {
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_FARFETCHD,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltHugh[] = {
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperBryce[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_LEDIAN,
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_QUAGSIRE,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PicnickerClaire[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_SNORLAX,
        .moves = {MOVE_BODY_SLAM, MOVE_CRUNCH, MOVE_REST, MOVE_SLEEP_TALK},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushKinMikKia[] = {
    {
        .iv = 50,
        .lvl = 47,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 50,
        .lvl = 47,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AromaLadyViolet[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_BULBASAUR,
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_VENUSAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TuberAlexis[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_TOTODILE,
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_KINGLER,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TwinsJoyMeg[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_BLISSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_PRESENT, MOVE_DOUBLE_SLAP, MOVE_SING},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_BLISSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_PRESENT, MOVE_DOUBLE_SLAP, MOVE_SING},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_PRESENT, MOVE_DOUBLE_SLAP, MOVE_SING},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_PRESENT, MOVE_DOUBLE_SLAP, MOVE_SING},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_PRESENT, MOVE_DOUBLE_SLAP, MOVE_SING},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_PRESENT, MOVE_DOUBLE_SLAP, MOVE_SING},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleTisha[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_GYARADOS,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterCelina[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_FLY, MOVE_DIG, MOVE_DIVE, MOVE_BOUNCE},
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_ZANGOOSE,
        .moves = {MOVE_CRUSH_CLAW, MOVE_TAUNT, MOVE_DETECT, MOVE_CLOSE_COMBAT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterRayna[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_CROSS_CHOP, MOVE_MEGAHORN, MOVE_DOUBLE_EDGE, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_WAILORD,
        .moves = {MOVE_SURF, MOVE_AMNESIA, MOVE_ROCK_TOMB, MOVE_REST},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_LadyGillian[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_CASTFORM,
        .heldItem = ITEM_STARDUST,
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NUGGET,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterDestin[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_LINOONE,
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_MANECTRIC,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_SwimmerMaleToby[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_WAILMER,
        .moves = {MOVE_SURF, MOVE_ROLLOUT, MOVE_AMNESIA, MOVE_REST},
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_SHARPEDO,
        .moves = {MOVE_WATERFALL, MOVE_CRUNCH, MOVE_SWAGGER, MOVE_SKULL_BASH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt49[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_GRIMER,
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_MUK,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGrunt50[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_MEMENTO, MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGrunt51[] = {
    {
        .iv = 50,
        .lvl = 48,
        .species = SPECIES_EKANS,
    },
    {
        .iv = 50,
        .lvl = 48,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 50,
        .lvl = 48,
        .species = SPECIES_GLOOM,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BirdKeeperMilo[] = {
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_WINGULL,
        .moves = {MOVE_WATER_PULSE, MOVE_AIR_SLASH, MOVE_PURSUIT, MOVE_AGILITY},
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_WINGULL,
        .moves = {MOVE_WATER_PULSE, MOVE_AIR_SLASH, MOVE_PURSUIT, MOVE_AGILITY},
    },
    {
        .iv = 100,
        .lvl = 53,
        .species = SPECIES_PELIPPER,
        .moves = {MOVE_SURF, MOVE_AIR_SLASH, MOVE_SHOCK_WAVE, MOVE_PROTECT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChaz[] = {
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_TAILLOW,
    },
    {
        .iv = 100,
        .lvl = 53,
        .species = SPECIES_SWELLOW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperHarold[] = {
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_SWABLU,
    },
    {
        .iv = 100,
        .lvl = 53,
        .species = SPECIES_ALTARIA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanTylor[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_QWILFISH,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_QWILFISH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleMymo[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_KINGLER,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_WARTORTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleNicole[] = {
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_MARILL,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_SisAndBroAvaGeb[] = {
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_HUNTAIL,
        .moves = {MOVE_WATERFALL, MOVE_CRUNCH, MOVE_ICE_BEAM, MOVE_SCREECH},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_GOREBYSS,
        .moves = {MOVE_SURF, MOVE_PSYCHIC, MOVE_DRAIN_KISS, MOVE_AMNESIA},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AromaLadyRose[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_SUNKERN,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_SUNFLORA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleSamir[] = {
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_GYARADOS,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RuinManiacFoster2[] = {
    {
        .iv = 150,
        .lvl = 63,
        .species = SPECIES_AGGRON,
        .moves = {MOVE_IRON_HEAD, MOVE_ROCK_SLIDE, MOVE_PROTECT, MOVE_METAL_SOUND},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TwinsMiuMia[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_PLUSLE,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_HELPING_HAND, MOVE_THUNDER_WAVE},
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_MINUN,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_HELPING_HAND, MOVE_CHARM},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerEarl[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_NOSEPASS,
        .moves = {MOVE_POWER_GEM, MOVE_ROCK_SLIDE, MOVE_THUNDER_WAVE, MOVE_BLOCK},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_HARIYAMA,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_KNOCK_OFF, MOVE_ROCK_TOMB, MOVE_FAKE_OUT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RuinManiacFoster[] = {
    {
        .iv = 100,
        .lvl = 59,
        .species = SPECIES_AGGRON,
        .moves = {MOVE_IRON_HEAD, MOVE_ROCK_SLIDE, MOVE_PROTECT, MOVE_METAL_SOUND},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RuinManiacLarry[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_LUNATONE,
        .moves = {MOVE_POWER_GEM, MOVE_MOONBLAST, MOVE_PSYCHIC, MOVE_HYPNOSIS},
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_SOLROCK,
        .moves = {MOVE_ROCK_SLIDE, MOVE_PSYCHIC, MOVE_WILL_O_WISP, MOVE_COSMIC_POWER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerDaryl[] = {
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_SUDOWOODO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHector[] = {
    {
        .iv = 30,
        .lvl = 49,
        .species = SPECIES_RHYHORN,
    },
    {
        .iv = 30,
        .lvl = 49,
        .species = SPECIES_KANGASKHAN,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_AromaLadyMiah2[] = {
    {
        .iv = 100,
        .lvl = 61,
        .species = SPECIES_ROSELIA,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_STUN_SPORE, MOVE_LEECH_SEED},
    },
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_TROPIUS,
        .moves = {MOVE_AIR_SLASH, MOVE_MAGICAL_LEAF, MOVE_BODY_SLAM, MOVE_SYNTHESIS},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicRodette[] = {
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_CLAYDOL,
        .moves = {MOVE_PSYCHIC, MOVE_EARTH_POWER, MOVE_ANCIENT_POWER, MOVE_COSMIC_POWER},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_BANETTE,
        .moves = {MOVE_SHADOW_BALL, MOVE_FAINT_ATTACK, MOVE_WILL_O_WISP, MOVE_SCREECH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_AromaLadyMiah[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_ROSELIA,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_STUN_SPORE, MOVE_LEECH_SEED},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_TROPIUS,
        .moves = {MOVE_AIR_SLASH, MOVE_MAGICAL_LEAF, MOVE_BODY_SLAM, MOVE_SYNTHESIS},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_YoungCoupleEveJon[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_ILLUMISE,
        .moves = {MOVE_BUG_BUZZ, MOVE_CHARM, MOVE_MOONLIGHT, MOVE_HELPING_HAND},
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_VOLBEAT,
        .moves = {MOVE_X_SCISSOR, MOVE_SHOCK_WAVE, MOVE_CONFUSE_RAY, MOVE_HELPING_HAND},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_JugglerMason[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_SPINDA,
        .moves = {MOVE_DIZZY_PUNCH, MOVE_TEETER_DANCE, MOVE_PSYBEAM, MOVE_UPROAR},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_EXPLOUD,
        .moves = {MOVE_HYPER_VOICE, MOVE_STOMP, MOVE_SHOCK_WAVE, MOVE_SCREECH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CrushGirlCyndy[] = {
    {
        .iv = 100,
        .lvl = 59,
        .species = SPECIES_BRELOOM,
        .moves = {MOVE_DRAIN_PUNCH, MOVE_SEED_BOMB, MOVE_MACH_PUNCH, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlJocelyn[] = {
    {
        .iv = 50,
        .lvl = 48,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TamerEvan[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_VIGOROTH,
        .moves = {MOVE_SLASH, MOVE_SHADOW_CLAW, MOVE_FOCUS_PUNCH, MOVE_ENCORE},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_DONPHAN,
        .moves = {MOVE_EARTHQUAKE, MOVE_KNOCK_OFF, MOVE_POISON_JAB, MOVE_DOUBLE_EDGE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacMark2[] = {
    {
        .iv = 90,
        .lvl = 42,
        .species = SPECIES_RHYDON,
    },
    {
        .iv = 90,
        .lvl = 42,
        .species = SPECIES_LICKITUNG,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerLogan[] = {
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_TAUROS,
        .moves = {MOVE_REST, MOVE_THRASH, MOVE_TAKE_DOWN, MOVE_OUTRAGE},
    },
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_EXEGGUTOR,
        .moves = {MOVE_PSYCHIC, MOVE_GIGA_DRAIN, MOVE_EGG_BOMB, MOVE_HYPNOSIS},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerJackson[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_MASQUERAIN,
        .moves = {MOVE_AIR_SLASH, MOVE_BUG_BUZZ, MOVE_GIGA_DRAIN, MOVE_STUN_SPORE},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_CACTURNE,
        .moves = {MOVE_NEEDLE_ARM, MOVE_NIGHT_SLASH, MOVE_PIN_MISSILE, MOVE_SPIKES},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnRangerBeth[] = {
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_BELLOSSOM,
    },
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_MEGANIUM,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerKatelyn[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_DELCATTY,
        .moves = {MOVE_BODY_SLAM, MOVE_IRON_TAIL, MOVE_SING, MOVE_CHARM},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_LINOONE,
        .moves = {MOVE_SLASH, MOVE_EXTREME_SPEED, MOVE_SHADOW_CLAW, MOVE_SEED_BOMB},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerLeroy[] = {
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_WHISCASH,
        .moves = {MOVE_EARTHQUAKE, MOVE_WATERFALL, MOVE_ROCK_SLIDE, MOVE_AMNESIA},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_SHIFTRY,
        .moves = {MOVE_LEAF_BLADE, MOVE_NIGHT_SLASH, MOVE_EXTRASENSORY, MOVE_FAKE_OUT},
    },
    {
        .iv = 100,
        .lvl = 59,
        .species = SPECIES_WALREIN,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_BODY_SLAM, MOVE_ENCORE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerMichelle[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_GLALIE,
        .moves = {MOVE_ICE_BEAM, MOVE_CRUNCH, MOVE_HEADBUTT, MOVE_PROTECT},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_GRUMPIG,
        .moves = {MOVE_PSYCHIC, MOVE_POWER_GEM, MOVE_SHOCK_WAVE, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 100,
        .lvl = 59,
        .species = SPECIES_SALAMENCE,
        .moves = {MOVE_FLY, MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_SCARY_FACE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CoolCoupleLexNya[] = {
    {
        .iv = 100,
        .lvl = 59,
        .species = SPECIES_FLYGON,
        .moves = {MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_FIRE_PUNCH, MOVE_SCREECH},
    },
    {
        .iv = 100,
        .lvl = 59,
        .species = SPECIES_CAMERUPT,
        .moves = {MOVE_EARTHQUAKE, MOVE_FLAMETHROWER, MOVE_ROCK_SLIDE, MOVE_AMNESIA},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RuinManiacBenjamin2[] = {
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_ARMALDO,
        .moves = {MOVE_X_SCISSOR, MOVE_ROCK_SLIDE, MOVE_METAL_CLAW, MOVE_PROTECT},
    },
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_CRADILY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_ANCIENT_POWER, MOVE_CONFUSE_RAY, MOVE_INGRAIN},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RuinManiacBenjamin[] = {
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_ARMALDO,
        .moves = {MOVE_X_SCISSOR, MOVE_ROCK_SLIDE, MOVE_METAL_CLAW, MOVE_PROTECT},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_CRADILY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_ANCIENT_POWER, MOVE_CONFUSE_RAY, MOVE_INGRAIN},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterEdna[] = {
    {
        .iv = 50,
        .lvl = 50,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_FAKE_OUT, MOVE_EXTREME_SPEED, MOVE_PROTECT, MOVE_QUICK_ATTACK},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanClifford[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_MAROWAK,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_GOLDUCK,
    },
};

static const struct TrainerMonItemCustomMoves sParty_LadySelphy[] = {
    {
        .iv = 100,
        .lvl = 53,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_PAY_DAY, MOVE_BITE, MOVE_TAUNT, MOVE_TORMENT},
    },
    {
        .iv = 100,
        .lvl = 54,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_PSYCHIC, MOVE_MOONBLAST, MOVE_HYPNOSIS, MOVE_CALM_MIND},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RuinManiacLawson[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_NOSEPASS,
        .moves = {MOVE_REST, MOVE_POWER_GEM, MOVE_ZAP_CANNON, MOVE_LOCK_ON},
    },
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_SABLEYE,
        .moves = {MOVE_SHADOW_CLAW, MOVE_CONFUSE_RAY, MOVE_SHADOW_BALL, MOVE_MEAN_LOOK},
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_MAWILE,
        .moves = {MOVE_PLAY_ROUGH, MOVE_IRON_HEAD, MOVE_CRUNCH, MOVE_IRON_DEFENSE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PsychicLaura[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_GRUMPIG,
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_CHIMECHO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnBreederBethany[] = {
    {
        .iv = 30,
        .lvl = 50,
        .species = SPECIES_CHANSEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnBreederAllison[] = {
    {
        .iv = 30,
        .lvl = 48,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 30,
        .lvl = 48,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 30,
        .lvl = 48,
        .species = SPECIES_CLEFABLE,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BugCatcherGarret[] = {
    {
        .iv = 100,
        .lvl = 59,
        .species = SPECIES_HERACROSS,
        .moves = {MOVE_MEGAHORN, MOVE_BRICK_BREAK, MOVE_ROCK_BLAST, MOVE_AERIAL_ACE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherJonah[] = {
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_YANMA,
    },
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_BEEDRILL,
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_YANMA,
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_BEEDRILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherVance[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_VENONAT,
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_VENOMOTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterNash[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_VICTREEBEL,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_YoungsterCordell[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_CACNEA,
        .moves = {MOVE_NEEDLE_ARM, MOVE_FAINT_ATTACK, MOVE_LEECH_SEED, MOVE_COTTON_SPORE},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_CACTURNE,
        .moves = {MOVE_NEEDLE_ARM, MOVE_NIGHT_SLASH, MOVE_LEECH_SEED, MOVE_SANDSTORM},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassDalia[] = {
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_HOPPIP,
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_HOPPIP,
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_SKIPLOOM,
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_SKIPLOOM,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_LassJoana[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_NINJASK,
        .moves = {MOVE_X_SCISSOR, MOVE_SLASH, MOVE_AGILITY, MOVE_SCREECH},
    },
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_SHEDINJA,
        .moves = {MOVE_SHADOW_CLAW, MOVE_X_SCISSOR, MOVE_CONFUSE_RAY, MOVE_GRUDGE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRiley[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_PINSIR,
    },
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_HERACROSS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerMarcy[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_PARAS,
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_PARAS,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_PARASECT,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RuinManiacLayton[] = {
    {
        .iv = 100,
        .lvl = 57,
        .species = SPECIES_TRAPINCH,
        .moves = {MOVE_DIG, MOVE_CRUNCH, MOVE_SAND_TOMB, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 100,
        .lvl = 58,
        .species = SPECIES_VIBRAVA,
        .moves = {MOVE_DRAGON_BREATH, MOVE_SCORCH_SAND, MOVE_SCREECH, MOVE_SANDSTORM},
    },
};

// First VS SEEKER rematch: the new team grown up (3 December)
static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKelsey2[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_SKIPLOOM,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_SKIPLOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKelsey3[] = {
    {
        .iv = 60,
        .lvl = 39,
        .species = SPECIES_JUMPLUFF,
    },
    {
        .iv = 60,
        .lvl = 39,
        .species = SPECIES_VILEPLUME,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_JUMPLUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKelsey4[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_JUMPLUFF,
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_VILEPLUME,
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_JUMPLUFF,
    },
};

// First VS SEEKER rematch: the new team grown up (3 December)
static const struct TrainerMonNoItemDefaultMoves sParty_CamperRicky2[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_WARTORTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRicky3[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_BLASTOISE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRicky4[] = {
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_BLASTOISE,
    },
};

// First VS SEEKER rematch: the new team grown up (3 December)
static const struct TrainerMonNoItemDefaultMoves sParty_CamperJeff2[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_FURRET,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GRANBULL,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_URSARING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJeff3[] = {
    {
        .iv = 60,
        .lvl = 39,
        .species = SPECIES_FURRET,
    },
    {
        .iv = 60,
        .lvl = 39,
        .species = SPECIES_GRANBULL,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_URSARING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJeff4[] = {
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_FURRET,
    },
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_GRANBULL,
    },
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_URSARING,
    },
};

// First VS SEEKER rematch: the new team grown up (3 December)
static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIsabelle2[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_NOCTOWL,
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_NATU,
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIsabelle3[] = {
    {
        .iv = 60,
        .lvl = 39,
        .species = SPECIES_NOCTOWL,
    },
    {
        .iv = 60,
        .lvl = 39,
        .species = SPECIES_XATU,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_PIDGEOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIsabelle4[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_NOCTOWL,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_XATU,
    },
    {
        .iv = 80,
        .lvl = 50,
        .species = SPECIES_PIDGEOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterYasu2[] = {
    {
        .iv = 40,
        .lvl = 22,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 40,
        .lvl = 22,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 40,
        .lvl = 22,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterYasu3[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PainterGeorgia2[] = {
    {
        .iv = 60,
        .lvl = 41,
        .species = SPECIES_MAGMAR,
    },
    {
        .iv = 60,
        .lvl = 41,
        .species = SPECIES_AZUMARILL,
    },
    {
        .iv = 60,
        .lvl = 41,
        .species = SPECIES_ELECTABUZZ,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_GamerDarian2[] = {
    {
        .iv = 60,
        .lvl = 41,
        .species = SPECIES_MACHOP,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 60,
        .lvl = 41,
        .species = SPECIES_TOGETIC,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_YoungsterAJ2[] = {
    {
        .iv = 40,
        .lvl = 28,
        .species = SPECIES_SANDSHREW,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_ROLLOUT, MOVE_SAND_TOMB},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_YoungsterAJ3[] = {
    {
        .iv = 60,
        .lvl = 43,
        .species = SPECIES_SANDSHREW,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_ROLLOUT, MOVE_SAND_TOMB},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_YoungsterAJ4[] = {
    {
        .iv = 120,
        .lvl = 56,
        .species = SPECIES_SANDSHREW,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_ROLLOUT, MOVE_SAND_TOMB},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAlicia2[] = {
    {
        .iv = 40,
        .lvl = 30,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 40,
        .lvl = 30,
        .species = SPECIES_WEEPINBELL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAlicia3[] = {
    {
        .iv = 60,
        .lvl = 41,
        .species = SPECIES_VILEPLUME,
    },
    {
        .iv = 60,
        .lvl = 41,
        .species = SPECIES_VICTREEBEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAlicia4[] = {
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_VILEPLUME,
    },
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_VICTREEBEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerJeremy2[] = {
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_PUPITAR,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_MACHAMP,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_RHYDON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacMark3[] = {
    {
        .iv = 150,
        .lvl = 54,
        .species = SPECIES_RHYDON,
    },
    {
        .iv = 150,
        .lvl = 54,
        .species = SPECIES_LICKITUNG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHerman2[] = {
    {
        .iv = 90,
        .lvl = 42,
        .species = SPECIES_MAROWAK,
    },
    {
        .iv = 90,
        .lvl = 42,
        .species = SPECIES_SLOWBRO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHerman3[] = {
    {
        .iv = 150,
        .lvl = 54,
        .species = SPECIES_MAROWAK,
    },
    {
        .iv = 150,
        .lvl = 54,
        .species = SPECIES_SLOWBRO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerTrent2[] = {
    {
        .iv = 60,
        .lvl = 31,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 60,
        .lvl = 31,
        .species = SPECIES_GRAVELER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassMegan2[] = {
    {
        .iv = 40,
        .lvl = 22,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 40,
        .lvl = 22,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 40,
        .lvl = 23,
        .species = SPECIES_NIDORAN_M,
    },
    {
        .iv = 40,
        .lvl = 21,
        .species = SPECIES_MEOWTH,
    },
    {
        .iv = 40,
        .lvl = 22,
        .species = SPECIES_PIKACHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassMegan3[] = {
    {
        .iv = 80,
        .lvl = 46,
        .species = SPECIES_PIDGEOT,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_PERSIAN,
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_RAICHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdGlenn2[] = {
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_ARCANINE,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_MUK,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_STANTLER,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_GamerRich2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_METRONOME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerJaren2[] = {
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_TANGELA,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_FURRET,
    },
    {
        .iv = 60,
        .lvl = 40,
        .species = SPECIES_GRANBULL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanElliot2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_LANTURN,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RockerLuca2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_ELECTABUZZ,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_JYNX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautySheila2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_JUMPLUFF,
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_MEGANIUM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperRobert2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_SKARMORY,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_PIDGEOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperRobert3[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_SKARMORY,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_PIDGEOT,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_DODRIO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerSusie2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_HITMONCHAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerSusie3[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_HITMONCHAN,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MACHAMP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerSusie4[] = {
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_HITMONCHAN,
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_HITMONLEE,
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_MACHAMP,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerLukas2[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_SQUIRTLE,
        .moves = {MOVE_BODY_SLAM, MOVE_RAIN_DANCE, MOVE_SKULL_BASH, MOVE_HYDRO_PUMP},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_BLASTOISE,
        .moves = {MOVE_YAWN, MOVE_PROTECT, MOVE_WATER_PULSE, MOVE_BODY_SLAM},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperBenny2[] = {
    {
        .iv = 60,
        .lvl = 43,
        .species = SPECIES_HERACROSS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperBenny3[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_HERACROSS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperMarlon2[] = {
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_DODUO,
    },
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperMarlon3[] = {
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_DODRIO,
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyGrace2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_DEWGONG,
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_SUNFLORA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChester2[] = {
    {
        .iv = 60,
        .lvl = 41,
        .species = SPECIES_GRANBULL,
    },
    {
        .iv = 60,
        .lvl = 41,
        .species = SPECIES_FURRET,
    },
    {
        .iv = 60,
        .lvl = 41,
        .species = SPECIES_PERSIAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChester3[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_GRANBULL,
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_FURRET,
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_PERSIAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerBecky2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_RAICHU,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_AMPHAROS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerBecky3[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_RAICHU,
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_AMPHAROS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerBecky4[] = {
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_RAICHU,
    },
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_AMPHAROS,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushKinRonMya2[] = {
    {
        .iv = 110,
        .lvl = 42,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 110,
        .lvl = 42,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushKinRonMya3[] = {
    {
        .iv = 130,
        .lvl = 51,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 130,
        .lvl = 51,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushKinRonMya4[] = {
    {
        .iv = 170,
        .lvl = 56,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 170,
        .lvl = 56,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerRuben2[] = {
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_SHELLDER,
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_CLOYSTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallCamron2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_SNEASEL,
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_MAGNETON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerJaxon2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_PINSIR,
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_HERACROSS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallIsaiah2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_ELECTABUZZ,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallCorey2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_MACHAMP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperJacob2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_MURKROW,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperJacob3[] = {
    {
        .iv = 80,
        .lvl = 53,
        .species = SPECIES_MURKROW,
    },
    {
        .iv = 80,
        .lvl = 53,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleAlice2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleDarrin2[] = {
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_OCTILLERY,
    },
    {
        .iv = 0,
        .lvl = 52,
        .species = SPECIES_MANTINE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnRangerMissy2[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_TOGETIC,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_TANGELA,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_AIPOM,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_WIGGLYTUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnRangerMissy3[] = {
    {
        .iv = 0,
        .lvl = 54,
        .species = SPECIES_TOGETIC,
    },
    {
        .iv = 0,
        .lvl = 54,
        .species = SPECIES_TANGELA,
    },
    {
        .iv = 0,
        .lvl = 54,
        .species = SPECIES_AIPOM,
    },
    {
        .iv = 0,
        .lvl = 54,
        .species = SPECIES_WIGGLYTUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanWade2[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MAGIKARP,
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MAGIKARP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleJack2[] = {
    {
        .iv = 80,
        .lvl = 50,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroLilIan2[] = {
    {
        .iv = 80,
        .lvl = 50,
        .species = SPECIES_CLOYSTER,
    },
    {
        .iv = 80,
        .lvl = 50,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroLilIan3[] = {
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_CLOYSTER,
    },
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_SwimmerMaleFinn2[] = {
    {
        .iv = 80,
        .lvl = 50,
        .species = SPECIES_STARMIE,
        .moves = {MOVE_SURF, MOVE_PSYCHIC, MOVE_COSMIC_POWER, MOVE_LIGHT_SCREEN},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlSharon2[] = {
    {
        .iv = 130,
        .lvl = 50,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 130,
        .lvl = 50,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlSharon3[] = {
    {
        .iv = 170,
        .lvl = 55,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 170,
        .lvl = 55,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlTanya2[] = {
    {
        .iv = 130,
        .lvl = 50,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 130,
        .lvl = 50,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlTanya3[] = {
    {
        .iv = 170,
        .lvl = 55,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 170,
        .lvl = 55,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltShea2[] = {
    {
        .iv = 180,
        .lvl = 50,
        .species = SPECIES_FARFETCHD,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 180,
        .lvl = 50,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltShea3[] = {
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_FARFETCHD,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltHugh2[] = {
    {
        .iv = 180,
        .lvl = 50,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 180,
        .lvl = 50,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltHugh3[] = {
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushKinMikKia2[] = {
    {
        .iv = 130,
        .lvl = 51,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 130,
        .lvl = 51,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushKinMikKia3[] = {
    {
        .iv = 170,
        .lvl = 56,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 170,
        .lvl = 56,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TuberAmira2[] = {
    {
        .iv = 80,
        .lvl = 50,
        .species = SPECIES_QUAGSIRE,
    },
    {
        .iv = 80,
        .lvl = 50,
        .species = SPECIES_AZUMARILL,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TwinsJoyMeg2[] = {
    {
        .iv = 0,
        .lvl = 55,
        .species = SPECIES_BLISSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_PRESENT, MOVE_DOUBLE_SLAP, MOVE_SING},
    },
    {
        .iv = 0,
        .lvl = 55,
        .species = SPECIES_BLISSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_PRESENT, MOVE_DOUBLE_SLAP, MOVE_SING},
    },
    {
        .iv = 0,
        .lvl = 55,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_PRESENT, MOVE_DOUBLE_SLAP, MOVE_SING},
    },
    {
        .iv = 0,
        .lvl = 55,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_PRESENT, MOVE_DOUBLE_SLAP, MOVE_SING},
    },
    {
        .iv = 0,
        .lvl = 55,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_PRESENT, MOVE_DOUBLE_SLAP, MOVE_SING},
    },
    {
        .iv = 0,
        .lvl = 55,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_PRESENT, MOVE_DOUBLE_SLAP, MOVE_SING},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterRayna2[] = {
    {
        .iv = 150,
        .lvl = 55,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_CROSS_CHOP, MOVE_MEGAHORN, MOVE_DOUBLE_EDGE, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_WAILORD,
        .moves = {MOVE_SURF, MOVE_AMNESIA, MOVE_ROCK_TOMB, MOVE_REST},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterDestin2[] = {
    {
        .iv = 150,
        .lvl = 55,
        .species = SPECIES_LINOONE,
    },
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_MANECTRIC,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnBreederAlize2[] = {
    {
        .iv = 150,
        .lvl = 55,
        .species = SPECIES_PLUSLE,
    },
    {
        .iv = 150,
        .lvl = 55,
        .species = SPECIES_MINUN,
    },
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_AZUMARILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungCoupleGiaJes2[] = {
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_NIDOKING,
    },
    {
        .iv = 60,
        .lvl = 42,
        .species = SPECIES_NIDOQUEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungCoupleGiaJes3[] = {
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_NIDOKING,
    },
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_NIDOQUEEN,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BirdKeeperMilo2[] = {
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_PELIPPER,
        .moves = {MOVE_SURF, MOVE_AIR_SLASH, MOVE_SHOCK_WAVE, MOVE_PROTECT},
    },
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_PELIPPER,
        .moves = {MOVE_SURF, MOVE_AIR_SLASH, MOVE_SHOCK_WAVE, MOVE_PROTECT},
    },
    {
        .iv = 150,
        .lvl = 57,
        .species = SPECIES_PELIPPER,
        .moves = {MOVE_SURF, MOVE_AIR_SLASH, MOVE_SHOCK_WAVE, MOVE_PROTECT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChaz2[] = {
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_SWELLOW,
    },
    {
        .iv = 150,
        .lvl = 57,
        .species = SPECIES_SWELLOW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperHarold2[] = {
    {
        .iv = 150,
        .lvl = 56,
        .species = SPECIES_ALTARIA,
    },
    {
        .iv = 150,
        .lvl = 57,
        .species = SPECIES_ALTARIA,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_SisAndBroAvaGeb2[] = {
    {
        .iv = 150,
        .lvl = 62,
        .species = SPECIES_HUNTAIL,
        .moves = {MOVE_WATERFALL, MOVE_CRUNCH, MOVE_ICE_BEAM, MOVE_SCREECH},
    },
    {
        .iv = 150,
        .lvl = 62,
        .species = SPECIES_GOREBYSS,
        .moves = {MOVE_SURF, MOVE_PSYCHIC, MOVE_DRAIN_KISS, MOVE_AMNESIA},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicJaclyn2[] = {
    {
        .iv = 150,
        .lvl = 61,
        .species = SPECIES_CHIMECHO,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_YAWN, MOVE_HEAL_BELL},
    },
    {
        .iv = 150,
        .lvl = 61,
        .species = SPECIES_MEDICHAM,
        .moves = {MOVE_BRICK_BREAK, MOVE_PSYCHIC, MOVE_ICE_PUNCH, MOVE_RECOVER},
    },
    {
        .iv = 150,
        .lvl = 62,
        .species = SPECIES_KIRLIA,
        .moves = {MOVE_PSYCHIC, MOVE_DAZZLE_GLEAM, MOVE_CALM_MIND, MOVE_TELEPORT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_JugglerEdward2[] = {
    {
        .iv = 150,
        .lvl = 61,
        .species = SPECIES_GRUMPIG,
        .moves = {MOVE_PSYCHIC, MOVE_POWER_GEM, MOVE_CONFUSE_RAY, MOVE_BOUNCE},
    },
    {
        .iv = 150,
        .lvl = 62,
        .species = SPECIES_KECLEON,
        .moves = {MOVE_SLASH, MOVE_SHADOW_CLAW, MOVE_ANCIENT_POWER, MOVE_FAINT_ATTACK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerEarl2[] = {
    {
        .iv = 150,
        .lvl = 61,
        .species = SPECIES_NOSEPASS,
        .moves = {MOVE_POWER_GEM, MOVE_ROCK_SLIDE, MOVE_THUNDER_WAVE, MOVE_BLOCK},
    },
    {
        .iv = 150,
        .lvl = 62,
        .species = SPECIES_HARIYAMA,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_KNOCK_OFF, MOVE_ROCK_TOMB, MOVE_FAKE_OUT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RuinManiacLarry2[] = {
    {
        .iv = 150,
        .lvl = 61,
        .species = SPECIES_LUNATONE,
        .moves = {MOVE_POWER_GEM, MOVE_MOONBLAST, MOVE_PSYCHIC, MOVE_HYPNOSIS},
    },
    {
        .iv = 150,
        .lvl = 61,
        .species = SPECIES_SOLROCK,
        .moves = {MOVE_ROCK_SLIDE, MOVE_PSYCHIC, MOVE_WILL_O_WISP, MOVE_COSMIC_POWER},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TwinsMiuMia2[] = {
    {
        .iv = 150,
        .lvl = 61,
        .species = SPECIES_PLUSLE,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_HELPING_HAND, MOVE_THUNDER_WAVE},
    },
    {
        .iv = 150,
        .lvl = 61,
        .species = SPECIES_MINUN,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_HELPING_HAND, MOVE_CHARM},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_YoungCoupleEveJon2[] = {
    {
        .iv = 100,
        .lvl = 61,
        .species = SPECIES_ILLUMISE,
        .moves = {MOVE_BUG_BUZZ, MOVE_CHARM, MOVE_MOONLIGHT, MOVE_HELPING_HAND},
    },
    {
        .iv = 100,
        .lvl = 61,
        .species = SPECIES_VOLBEAT,
        .moves = {MOVE_X_SCISSOR, MOVE_SHOCK_WAVE, MOVE_CONFUSE_RAY, MOVE_HELPING_HAND},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicRodette2[] = {
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_CLAYDOL,
        .moves = {MOVE_PSYCHIC, MOVE_EARTH_POWER, MOVE_ANCIENT_POWER, MOVE_COSMIC_POWER},
    },
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_BANETTE,
        .moves = {MOVE_SHADOW_BALL, MOVE_FAINT_ATTACK, MOVE_WILL_O_WISP, MOVE_SCREECH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_JugglerMason2[] = {
    {
        .iv = 100,
        .lvl = 61,
        .species = SPECIES_SPINDA,
        .moves = {MOVE_DIZZY_PUNCH, MOVE_TEETER_DANCE, MOVE_PSYBEAM, MOVE_UPROAR},
    },
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_EXPLOUD,
        .moves = {MOVE_HYPER_VOICE, MOVE_STOMP, MOVE_SHOCK_WAVE, MOVE_SCREECH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerNicolas2[] = {
    {
        .iv = 100,
        .lvl = 61,
        .species = SPECIES_TORKOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_BODY_SLAM, MOVE_IRON_DEFENSE, MOVE_SMOKESCREEN},
    },
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_SWELLOW,
        .moves = {MOVE_AERIAL_ACE, MOVE_FACADE, MOVE_STEEL_WING, MOVE_QUICK_ATTACK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerMadeline2[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_RELICANTH,
        .moves = {MOVE_WATERFALL, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE, MOVE_YAWN},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CrushGirlCyndy2[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_BRELOOM,
        .moves = {MOVE_DRAIN_PUNCH, MOVE_SEED_BOMB, MOVE_MACH_PUNCH, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TamerEvan2[] = {
    {
        .iv = 100,
        .lvl = 61,
        .species = SPECIES_VIGOROTH,
        .moves = {MOVE_SLASH, MOVE_SHADOW_CLAW, MOVE_FOCUS_PUNCH, MOVE_ENCORE},
    },
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_DONPHAN,
        .moves = {MOVE_EARTHQUAKE, MOVE_KNOCK_OFF, MOVE_POISON_JAB, MOVE_DOUBLE_EDGE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerJackson2[] = {
    {
        .iv = 100,
        .lvl = 61,
        .species = SPECIES_MASQUERAIN,
        .moves = {MOVE_AIR_SLASH, MOVE_BUG_BUZZ, MOVE_GIGA_DRAIN, MOVE_STUN_SPORE},
    },
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_CACTURNE,
        .moves = {MOVE_NEEDLE_ARM, MOVE_NIGHT_SLASH, MOVE_PIN_MISSILE, MOVE_SPIKES},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerKatelyn2[] = {
    {
        .iv = 100,
        .lvl = 61,
        .species = SPECIES_DELCATTY,
        .moves = {MOVE_BODY_SLAM, MOVE_IRON_TAIL, MOVE_SING, MOVE_CHARM},
    },
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_LINOONE,
        .moves = {MOVE_SLASH, MOVE_EXTREME_SPEED, MOVE_SHADOW_CLAW, MOVE_SEED_BOMB},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerLeroy2[] = {
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_WHISCASH,
        .moves = {MOVE_EARTHQUAKE, MOVE_WATERFALL, MOVE_ROCK_SLIDE, MOVE_AMNESIA},
    },
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_SHIFTRY,
        .moves = {MOVE_LEAF_BLADE, MOVE_NIGHT_SLASH, MOVE_EXTRASENSORY, MOVE_FAKE_OUT},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_WALREIN,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_BODY_SLAM, MOVE_ENCORE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerMichelle2[] = {
    {
        .iv = 100,
        .lvl = 61,
        .species = SPECIES_GLALIE,
        .moves = {MOVE_ICE_BEAM, MOVE_CRUNCH, MOVE_HEADBUTT, MOVE_PROTECT},
    },
    {
        .iv = 100,
        .lvl = 62,
        .species = SPECIES_GRUMPIG,
        .moves = {MOVE_PSYCHIC, MOVE_POWER_GEM, MOVE_SHOCK_WAVE, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_SALAMENCE,
        .moves = {MOVE_FLY, MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_SCARY_FACE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CoolCoupleLexNya2[] = {
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_FLYGON,
        .moves = {MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_FIRE_PUNCH, MOVE_SCREECH},
    },
    {
        .iv = 100,
        .lvl = 63,
        .species = SPECIES_CAMERUPT,
        .moves = {MOVE_EARTHQUAKE, MOVE_FLAMETHROWER, MOVE_ROCK_SLIDE, MOVE_AMNESIA},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherColton2[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_METAPOD,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_WEEDLE,
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_METAPOD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherColton3[] = {
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_BUTTERFREE,
    },
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_KAKUNA,
    },
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_BUTTERFREE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherColton4[] = {
    {
        .iv = 120,
        .lvl = 51,
        .species = SPECIES_BUTTERFREE,
    },
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_BEEDRILL,
    },
    {
        .iv = 120,
        .lvl = 51,
        .species = SPECIES_BUTTERFREE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleMatthew2[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_FERALIGATR,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_FERALIGATR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleTony2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_SEADRA,
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_SEADRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleMelissa2[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_STARMIE,
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_SEADRA,
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourLorelei2[] = {
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_SIGNAL_BEAM, MOVE_DOUBLE_TEAM},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_SUPERSONIC, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_PILOSWINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BLIZZARD, MOVE_EARTHQUAKE, MOVE_DOUBLE_EDGE, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_JYNX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_PSYCHIC, MOVE_LOVELY_KISS, MOVE_ATTRACT},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_LAPRAS,
        .heldItem = ITEM_CHERI_BERRY,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_PSYCHIC, MOVE_THUNDER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourBruno2[] = {
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_IRON_TAIL, MOVE_CRUNCH, MOVE_ROCK_TOMB},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_MACH_PUNCH, MOVE_ROCK_SLIDE, MOVE_COUNTER},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGA_KICK, MOVE_FORESIGHT, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_IRON_TAIL, MOVE_CRUNCH, MOVE_DRAGON_BREATH},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_PERSIM_BERRY,
        .moves = {MOVE_CROSS_CHOP, MOVE_EARTHQUAKE, MOVE_BRICK_BREAK, MOVE_ROCK_SLIDE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourAgatha2[] = {
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_HYPNOSIS},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_AIR_CUTTER, MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_MISDREAVUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_ATTRACT},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_GIGA_DRAIN, MOVE_DOUBLE_TEAM},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_SLUDGE_BOMB},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourLance2[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_THUNDER_WAVE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_DRAGONITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_FLAMETHROWER},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_DRAGON_DANCE, MOVE_SURF, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_AERODACTYL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_ANCIENT_POWER, MOVE_AERIAL_ACE, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_DRAGONITE,
        .heldItem = ITEM_PERSIM_BERRY,
        .moves = {MOVE_HYPER_BEAM, MOVE_OUTRAGE, MOVE_THUNDERBOLT, MOVE_ICE_BEAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChampionRematchSquirtle[] = {
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCK_TOMB},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REFLECT},
    },
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_TYRANITAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREME_SPEED, MOVE_OVERHEAT, MOVE_AERIAL_ACE, MOVE_IRON_TAIL},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_PSYCHIC, MOVE_SLEEP_POWDER, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 75,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_EARTHQUAKE, MOVE_RAIN_DANCE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChampionRematchBulbasaur[] = {
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCK_TOMB},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REFLECT},
    },
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_TYRANITAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_HYPER_BEAM},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREME_SPEED, MOVE_OVERHEAT, MOVE_AERIAL_ACE, MOVE_IRON_TAIL},
    },
    {
        .iv = 255,
        .lvl = 75,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_SUNNY_DAY},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChampionRematchCharmander[] = {
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCK_TOMB},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REFLECT},
    },
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_TYRANITAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_PSYCHIC, MOVE_SLEEP_POWDER, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_HYPER_BEAM},
    },
    {
        .iv = 255,
        .lvl = 75,
        .species = SPECIES_CHARIZARD,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FIRE_BLAST, MOVE_DRAGON_CLAW, MOVE_AERIAL_ACE, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CueBallPaxton[] = {
    {
        .iv = 50,
        .lvl = 47,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_FLAMETHROWER, MOVE_THUNDERBOLT, MOVE_SHADOW_BALL},
    },
    {
        .iv = 50,
        .lvl = 47,
        .species = SPECIES_URSARING,
        .moves = {MOVE_REST, MOVE_SNORE, MOVE_BODY_SLAM, MOVE_CROSS_CHOP},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_EngineerVirgil[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_AMPHAROS,
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_VOLTORB,
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_MAGNETON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PolicemanLex[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_STANTLER,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_NOCTOWL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PolicemanAdamus[] = {
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_KRABBY,
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_HOUNDOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PolicemanUlrich[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_ARCANINE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_EngineerRichie[] = {
    {
        .iv = 0,
        .lvl = 42,
        .species = SPECIES_RAICHU,
    },
};

// Seafoam Islands LIN KUEI (owner's species and levels, moves toned down; 21 December 2026)
static const struct TrainerMonNoItemCustomMoves sParty_LinKuei1[] = {
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_CROBAT,
        .moves = {MOVE_AIR_SLASH, MOVE_POISON_FANG, MOVE_BITE, MOVE_HAZE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_LinKuei2[] = {
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_SCIZOR,
        .moves = {MOVE_METAL_CLAW, MOVE_X_SCISSOR, MOVE_BRICK_BREAK, MOVE_QUICK_ATTACK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_LinKuei3[] = {
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_DEWGONG,
        .moves = {MOVE_AURORA_BEAM, MOVE_SURF, MOVE_HEADBUTT, MOVE_REST},
    },
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_JYNX,
        .moves = {MOVE_ICE_PUNCH, MOVE_PSYCHIC, MOVE_DOUBLE_SLAP, MOVE_FAKE_TEARS},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_LinKuei4[] = {
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_HITMONCHAN,
        .moves = {MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_MACH_PUNCH, MOVE_DETECT},
    },
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_HITMONLEE,
        .moves = {MOVE_JUMP_KICK, MOVE_BLAZE_KICK, MOVE_ROLLING_KICK, MOVE_FORESIGHT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GrandmasterSubZero[] = {
    {
        .iv = 0,
        .lvl = 46,
        .secondAbility = TRUE,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_IRON_DEFENSE, MOVE_BLIZZARD, MOVE_SPIKE_CANNON, MOVE_SURF},
    },
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_DELIBIRD,
        .heldItem = ITEM_QUICK_CLAW,
        .moves = {MOVE_AURORA_VEIL, MOVE_BLIZZARD, MOVE_BRAVE_BIRD, MOVE_DESTINY_BOND},
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_PILOSWINE,
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_BLIZZARD, MOVE_EARTHQUAKE, MOVE_TAKE_DOWN, MOVE_CURSE},
    },
    {
        .iv = 0,
        .lvl = 46,
        .secondAbility = TRUE,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_WIDE_LENS,
        .moves = {MOVE_BLIZZARD, MOVE_PERISH_SONG, MOVE_SURF, MOVE_SING},
    },
    {
        .iv = 0,
        .lvl = 47,
        .secondAbility = TRUE,
        .species = SPECIES_SNEASEL,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_ICE_PUNCH, MOVE_NIGHT_SLASH, MOVE_BRICK_BREAK, MOVE_BLIZZARD},
    },
};


static const struct TrainerMonNoItemDefaultMoves sParty_NinjaBoyThomas[] = {
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_SCIZOR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CooltrainerLarry[] = {
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_DEWGONG,
    },
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_PILOSWINE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CooltrainerFrost[] = {
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_JYNX,
    },
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_DELIBIRD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CooltrainerHan[] = {
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_CROBAT,
    },
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_SNEASEL,
    },
};
