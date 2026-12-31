static const u32 sTutorMoves[TUTOR_MOVE_COUNT] =
{
    [TUTOR_MOVE_MEGA_PUNCH] = MOVE_MEGA_PUNCH,
    [TUTOR_MOVE_SWORDS_DANCE] = MOVE_SWORDS_DANCE,
    [TUTOR_MOVE_MEGA_KICK] = MOVE_MEGA_KICK,
    [TUTOR_MOVE_BODY_SLAM] = MOVE_BODY_SLAM,
    [TUTOR_MOVE_DOUBLE_EDGE] = MOVE_DOUBLE_EDGE,
    [TUTOR_MOVE_COUNTER] = MOVE_COUNTER,
    [TUTOR_MOVE_SEISMIC_TOSS] = MOVE_SEISMIC_TOSS,
    [TUTOR_MOVE_MIMIC] = MOVE_MIMIC,
    [TUTOR_MOVE_METRONOME] = MOVE_METRONOME,
    [TUTOR_MOVE_SOFT_BOILED] = MOVE_SOFT_BOILED,
    [TUTOR_MOVE_DREAM_EATER] = MOVE_DREAM_EATER,
    [TUTOR_MOVE_TRICK] = MOVE_TRICK,
    [TUTOR_MOVE_EXPLOSION] = MOVE_EXPLOSION,
    [TUTOR_MOVE_ROCK_SLIDE] = MOVE_ROCK_SLIDE,
    [TUTOR_MOVE_ICE_PUNCH] = MOVE_ICE_PUNCH,
    [TUTOR_MOVE_FIRE_PUNCH] = MOVE_FIRE_PUNCH,
    [TUTOR_MOVE_THUNDER_PUNCH] = MOVE_THUNDER_PUNCH,
    [TUTOR_MOVE_SUBSTITUTE] = MOVE_SUBSTITUTE,
    [TUTOR_MOVE_ICY_WIND] = MOVE_ICY_WIND,
    [TUTOR_MOVE_FOCUS_BLAST] = MOVE_FOCUS_BLAST,
    [TUTOR_MOVE_SHADOW_CLAW] = MOVE_SHADOW_CLAW,
    [TUTOR_MOVE_SEED_BOMB] = MOVE_SEED_BOMB,
    [TUTOR_MOVE_WILD_CHARGE] = MOVE_WILD_CHARGE,
    [TUTOR_MOVE_TAILWIND] = MOVE_TAILWIND,
    [TUTOR_MOVE_POWER_GEM] = MOVE_POWER_GEM,
    [TUTOR_MOVE_SCORCH_SAND] = MOVE_SCORCH_SAND,
    [TUTOR_MOVE_IRON_HEAD] = MOVE_IRON_HEAD,
    [TUTOR_MOVE_EARTH_POWER] = MOVE_EARTH_POWER,
    [TUTOR_MOVE_SUPERPOWER] = MOVE_SUPERPOWER,
    [TUTOR_MOVE_DRACO_METEOR] = MOVE_DRACO_METEOR,
    [TUTOR_MOVE_HEAT_WAVE] = MOVE_HEAT_WAVE,
};

#define TUTOR(move) (1 << (TUTOR_##move))

static const u32 sTutorLearnsets[] =
{
    [SPECIES_NONE] = 0,

    [SPECIES_BULBASAUR] = TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_IVYSAUR] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_VENUSAUR] = TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_SEED_BOMB)
                       | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_CHARMANDER] = TUTOR(MOVE_MEGA_PUNCH)
                         | TUTOR(MOVE_SWORDS_DANCE)
                         | TUTOR(MOVE_MEGA_KICK)
                         | TUTOR(MOVE_BODY_SLAM)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_COUNTER)
                         | TUTOR(MOVE_SEISMIC_TOSS)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_ROCK_SLIDE)
                         | TUTOR(MOVE_FIRE_PUNCH)
                         | TUTOR(MOVE_THUNDER_PUNCH)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_FOCUS_BLAST)
                         | TUTOR(MOVE_SHADOW_CLAW)
                         | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_CHARMELEON] = TUTOR(MOVE_MEGA_PUNCH)
                         | TUTOR(MOVE_SWORDS_DANCE)
                         | TUTOR(MOVE_MEGA_KICK)
                         | TUTOR(MOVE_BODY_SLAM)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_COUNTER)
                         | TUTOR(MOVE_SEISMIC_TOSS)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_ROCK_SLIDE)
                         | TUTOR(MOVE_FIRE_PUNCH)
                         | TUTOR(MOVE_THUNDER_PUNCH)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_FOCUS_BLAST)
                         | TUTOR(MOVE_SHADOW_CLAW)
                         | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_CHARIZARD] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_FIRE_PUNCH)
                        | TUTOR(MOVE_THUNDER_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_FOCUS_BLAST)
                        | TUTOR(MOVE_SHADOW_CLAW)
                        | TUTOR(MOVE_SCORCH_SAND)
                        | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_SQUIRTLE] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_WARTORTLE] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_BLASTOISE] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_FOCUS_BLAST)
                        | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_CATERPIE] = 0,

    [SPECIES_METAPOD] = 0,

    [SPECIES_BUTTERFREE] = TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_DREAM_EATER)
                         | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_WEEDLE] = 0,

    [SPECIES_KAKUNA] = 0,

    [SPECIES_BEEDRILL] = TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_PIDGEY] = TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_TAILWIND)
                     | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_PIDGEOTTO] = TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_TAILWIND)
                        | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_PIDGEOT] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_TAILWIND)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_RATTATA] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_RATICATE] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_SPEAROW] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_FEAROW] = TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_EKANS] = TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_ROCK_SLIDE)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_ARBOK] = TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_ROCK_SLIDE)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_PIKACHU] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_RAICHU] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_SANDSHREW] = TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_SHADOW_CLAW)
                        | TUTOR(MOVE_SCORCH_SAND)
                        | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_SANDSLASH] = TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_FOCUS_BLAST)
                        | TUTOR(MOVE_SHADOW_CLAW)
                        | TUTOR(MOVE_SCORCH_SAND)
                        | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_NIDORAN_F] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_SHADOW_CLAW)
                        | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_NIDORINA] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_SHADOW_CLAW)
                       | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_NIDOQUEEN] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_FIRE_PUNCH)
                        | TUTOR(MOVE_THUNDER_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_FOCUS_BLAST)
                        | TUTOR(MOVE_SHADOW_CLAW)
                        | TUTOR(MOVE_EARTH_POWER)
                        | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_NIDORAN_M] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_SHADOW_CLAW)
                        | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_NIDORINO] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_SHADOW_CLAW)
                       | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_NIDOKING] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_SHADOW_CLAW)
                       | TUTOR(MOVE_EARTH_POWER)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_CLEFAIRY] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_SOFT_BOILED)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_CLEFABLE] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_SOFT_BOILED)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_VULPIX] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_NINETALES] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_SCORCH_SAND)
                        | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_JIGGLYPUFF] = TUTOR(MOVE_MEGA_PUNCH)
                         | TUTOR(MOVE_MEGA_KICK)
                         | TUTOR(MOVE_BODY_SLAM)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_COUNTER)
                         | TUTOR(MOVE_SEISMIC_TOSS)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_DREAM_EATER)
                         | TUTOR(MOVE_ICE_PUNCH)
                         | TUTOR(MOVE_FIRE_PUNCH)
                         | TUTOR(MOVE_THUNDER_PUNCH)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_ICY_WIND)
                         | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_WIGGLYTUFF] = TUTOR(MOVE_MEGA_PUNCH)
                         | TUTOR(MOVE_MEGA_KICK)
                         | TUTOR(MOVE_BODY_SLAM)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_COUNTER)
                         | TUTOR(MOVE_SEISMIC_TOSS)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_DREAM_EATER)
                         | TUTOR(MOVE_ICE_PUNCH)
                         | TUTOR(MOVE_FIRE_PUNCH)
                         | TUTOR(MOVE_THUNDER_PUNCH)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_ICY_WIND)
                         | TUTOR(MOVE_FOCUS_BLAST)
                         | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_ZUBAT] = TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_GOLBAT] = TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_ODDISH] = TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_GLOOM] = TUTOR(MOVE_SWORDS_DANCE)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_VILEPLUME] = TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_PARAS] = TUTOR(MOVE_SWORDS_DANCE)
                    | TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_COUNTER)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_PARASECT] = TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_VENONAT] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_VENOMOTH] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_DIGLETT] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SHADOW_CLAW)
                      | TUTOR(MOVE_SCORCH_SAND)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_DUGTRIO] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SHADOW_CLAW)
                      | TUTOR(MOVE_SCORCH_SAND)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_MEOWTH] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_SHADOW_CLAW)
                     | TUTOR(MOVE_SEED_BOMB)
                     | TUTOR(MOVE_POWER_GEM),

    [SPECIES_PERSIAN] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_SHADOW_CLAW)
                      | TUTOR(MOVE_SEED_BOMB)
                      | TUTOR(MOVE_POWER_GEM),

    [SPECIES_PSYDUCK] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_SHADOW_CLAW),

    [SPECIES_GOLDUCK] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_SHADOW_CLAW)
                      | TUTOR(MOVE_POWER_GEM),

    [SPECIES_MANKEY] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_METRONOME)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_SHADOW_CLAW)
                     | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_PRIMEAPE] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_SHADOW_CLAW)
                       | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_GROWLITHE] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_WILD_CHARGE)
                        | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_ARCANINE] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_WILD_CHARGE)
                       | TUTOR(MOVE_SCORCH_SAND)
                       | TUTOR(MOVE_IRON_HEAD)
                       | TUTOR(MOVE_SUPERPOWER)
                       | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_POLIWAG] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_POLIWHIRL] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_METRONOME)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_POLIWRATH] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_METRONOME)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_FOCUS_BLAST)
                        | TUTOR(MOVE_EARTH_POWER)
                        | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_ABRA] = TUTOR(MOVE_MEGA_PUNCH)
                   | TUTOR(MOVE_MEGA_KICK)
                   | TUTOR(MOVE_BODY_SLAM)
                   | TUTOR(MOVE_DOUBLE_EDGE)
                   | TUTOR(MOVE_COUNTER)
                   | TUTOR(MOVE_SEISMIC_TOSS)
                   | TUTOR(MOVE_MIMIC)
                   | TUTOR(MOVE_METRONOME)
                   | TUTOR(MOVE_DREAM_EATER)
                   | TUTOR(MOVE_TRICK)
                   | TUTOR(MOVE_ICE_PUNCH)
                   | TUTOR(MOVE_FIRE_PUNCH)
                   | TUTOR(MOVE_THUNDER_PUNCH)
                   | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_KADABRA] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_ALAKAZAM] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_MACHOP] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_METRONOME)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_MACHOKE] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_MACHAMP] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_BELLSPROUT] = TUTOR(MOVE_SWORDS_DANCE)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_WEEPINBELL] = TUTOR(MOVE_SWORDS_DANCE)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_VICTREEBEL] = TUTOR(MOVE_SWORDS_DANCE)
                         | TUTOR(MOVE_BODY_SLAM)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_TENTACOOL] = TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND),

    [SPECIES_TENTACRUEL] = TUTOR(MOVE_SWORDS_DANCE)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_ICY_WIND),

    [SPECIES_GEODUDE] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_EXPLOSION)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_EARTH_POWER)
                      | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_GRAVELER] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_EXPLOSION)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_IRON_HEAD)
                       | TUTOR(MOVE_EARTH_POWER)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_GOLEM] = TUTOR(MOVE_MEGA_PUNCH)
                    | TUTOR(MOVE_MEGA_KICK)
                    | TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_COUNTER)
                    | TUTOR(MOVE_SEISMIC_TOSS)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_METRONOME)
                    | TUTOR(MOVE_EXPLOSION)
                    | TUTOR(MOVE_ROCK_SLIDE)
                    | TUTOR(MOVE_FIRE_PUNCH)
                    | TUTOR(MOVE_THUNDER_PUNCH)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_FOCUS_BLAST)
                    | TUTOR(MOVE_IRON_HEAD)
                    | TUTOR(MOVE_EARTH_POWER)
                    | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_PONYTA] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_RAPIDASH] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_SLOWPOKE] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_SLOWBRO] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_POWER_GEM),

    [SPECIES_MAGNEMITE] = TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_WILD_CHARGE)
                        | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_MAGNETON] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_WILD_CHARGE)
                       | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_FARFETCHD] = TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_DODUO] = TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_TAILWIND),

    [SPECIES_DODRIO] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_TAILWIND),

    [SPECIES_SEEL] = TUTOR(MOVE_BODY_SLAM)
                   | TUTOR(MOVE_DOUBLE_EDGE)
                   | TUTOR(MOVE_MIMIC)
                   | TUTOR(MOVE_SUBSTITUTE)
                   | TUTOR(MOVE_ICY_WIND),

    [SPECIES_DEWGONG] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_GRIMER] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_EXPLOSION)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_MUK] = TUTOR(MOVE_BODY_SLAM)
                  | TUTOR(MOVE_MIMIC)
                  | TUTOR(MOVE_EXPLOSION)
                  | TUTOR(MOVE_ICE_PUNCH)
                  | TUTOR(MOVE_FIRE_PUNCH)
                  | TUTOR(MOVE_THUNDER_PUNCH)
                  | TUTOR(MOVE_SUBSTITUTE)
                  | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_SHELLDER] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_EXPLOSION)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_CLOYSTER] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_EXPLOSION)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_GASTLY] = TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_EXPLOSION)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND),

    [SPECIES_HAUNTER] = TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_EXPLOSION)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_SHADOW_CLAW),

    [SPECIES_GENGAR] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_METRONOME)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_EXPLOSION)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_SHADOW_CLAW),

    [SPECIES_ONIX] = TUTOR(MOVE_BODY_SLAM)
                   | TUTOR(MOVE_DOUBLE_EDGE)
                   | TUTOR(MOVE_MIMIC)
                   | TUTOR(MOVE_EXPLOSION)
                   | TUTOR(MOVE_ROCK_SLIDE)
                   | TUTOR(MOVE_SUBSTITUTE)
                   | TUTOR(MOVE_IRON_HEAD)
                   | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_DROWZEE] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_HYPNO] = TUTOR(MOVE_MEGA_PUNCH)
                    | TUTOR(MOVE_MEGA_KICK)
                    | TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_COUNTER)
                    | TUTOR(MOVE_SEISMIC_TOSS)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_METRONOME)
                    | TUTOR(MOVE_DREAM_EATER)
                    | TUTOR(MOVE_TRICK)
                    | TUTOR(MOVE_ICE_PUNCH)
                    | TUTOR(MOVE_FIRE_PUNCH)
                    | TUTOR(MOVE_THUNDER_PUNCH)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_KRABBY] = TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_KINGLER] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_VOLTORB] = TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_EXPLOSION)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_ELECTRODE] = TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_EXPLOSION)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_EXEGGCUTE] = TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_DREAM_EATER)
                        | TUTOR(MOVE_TRICK)
                        | TUTOR(MOVE_EXPLOSION)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_EXEGGUTOR] = TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_DREAM_EATER)
                        | TUTOR(MOVE_TRICK)
                        | TUTOR(MOVE_EXPLOSION)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_CUBONE] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_SCORCH_SAND)
                     | TUTOR(MOVE_IRON_HEAD)
                     | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_MAROWAK] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_SCORCH_SAND)
                      | TUTOR(MOVE_IRON_HEAD)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_HITMONLEE] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_METRONOME)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_FOCUS_BLAST)
                        | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_HITMONCHAN] = TUTOR(MOVE_MEGA_PUNCH)
                         | TUTOR(MOVE_MEGA_KICK)
                         | TUTOR(MOVE_BODY_SLAM)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_COUNTER)
                         | TUTOR(MOVE_SEISMIC_TOSS)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_METRONOME)
                         | TUTOR(MOVE_ROCK_SLIDE)
                         | TUTOR(MOVE_ICE_PUNCH)
                         | TUTOR(MOVE_FIRE_PUNCH)
                         | TUTOR(MOVE_THUNDER_PUNCH)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_LICKITUNG] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_DREAM_EATER)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_FIRE_PUNCH)
                        | TUTOR(MOVE_THUNDER_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND),

    [SPECIES_KOFFING] = TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_EXPLOSION)
                      | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_WEEZING] = TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_EXPLOSION)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_RHYHORN] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_SCORCH_SAND)
                      | TUTOR(MOVE_EARTH_POWER)
                      | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_RHYDON] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_SHADOW_CLAW)
                     | TUTOR(MOVE_SCORCH_SAND)
                     | TUTOR(MOVE_EARTH_POWER)
                     | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_CHANSEY] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_SOFT_BOILED)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_TANGELA] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_KANGASKHAN] = TUTOR(MOVE_MEGA_PUNCH)
                         | TUTOR(MOVE_MEGA_KICK)
                         | TUTOR(MOVE_BODY_SLAM)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_COUNTER)
                         | TUTOR(MOVE_SEISMIC_TOSS)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_ROCK_SLIDE)
                         | TUTOR(MOVE_ICE_PUNCH)
                         | TUTOR(MOVE_FIRE_PUNCH)
                         | TUTOR(MOVE_THUNDER_PUNCH)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_ICY_WIND)
                         | TUTOR(MOVE_FOCUS_BLAST)
                         | TUTOR(MOVE_SHADOW_CLAW),

    [SPECIES_HORSEA] = TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND),

    [SPECIES_SEADRA] = TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND),

    [SPECIES_GOLDEEN] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_SEAKING] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_STARYU] = TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_POWER_GEM),

    [SPECIES_STARMIE] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_POWER_GEM),

    [SPECIES_MR_MIME] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_SCYTHER] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_TAILWIND),

    [SPECIES_JYNX] = TUTOR(MOVE_MEGA_PUNCH)
                   | TUTOR(MOVE_MEGA_KICK)
                   | TUTOR(MOVE_BODY_SLAM)
                   | TUTOR(MOVE_DOUBLE_EDGE)
                   | TUTOR(MOVE_COUNTER)
                   | TUTOR(MOVE_SEISMIC_TOSS)
                   | TUTOR(MOVE_MIMIC)
                   | TUTOR(MOVE_METRONOME)
                   | TUTOR(MOVE_DREAM_EATER)
                   | TUTOR(MOVE_TRICK)
                   | TUTOR(MOVE_ICE_PUNCH)
                   | TUTOR(MOVE_SUBSTITUTE)
                   | TUTOR(MOVE_ICY_WIND)
                   | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_ELECTABUZZ] = TUTOR(MOVE_MEGA_PUNCH)
                         | TUTOR(MOVE_MEGA_KICK)
                         | TUTOR(MOVE_BODY_SLAM)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_COUNTER)
                         | TUTOR(MOVE_SEISMIC_TOSS)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_ICE_PUNCH)
                         | TUTOR(MOVE_FIRE_PUNCH)
                         | TUTOR(MOVE_THUNDER_PUNCH)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_FOCUS_BLAST)
                         | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_MAGMAR] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_SCORCH_SAND)
                     | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_PINSIR] = TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_TAUROS] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_WILD_CHARGE)
                     | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_MAGIKARP] = 0,

    [SPECIES_GYARADOS] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_LAPRAS] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_DITTO] = 0,

    [SPECIES_EEVEE] = TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_VAPOREON] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_JOLTEON] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_FLAREON] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SCORCH_SAND)
                      | TUTOR(MOVE_SUPERPOWER)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_PORYGON] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_OMANYTE] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_OMASTAR] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_KABUTO] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_KABUTOPS] = TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_EARTH_POWER)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_AERODACTYL] = TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_ROCK_SLIDE)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_TAILWIND)
                         | TUTOR(MOVE_IRON_HEAD)
                         | TUTOR(MOVE_EARTH_POWER)
                         | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_SNORLAX] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_SEED_BOMB)
                      | TUTOR(MOVE_WILD_CHARGE)
                      | TUTOR(MOVE_IRON_HEAD)
                      | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_ARTICUNO] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_TAILWIND),

    [SPECIES_ZAPDOS] = TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_WILD_CHARGE)
                     | TUTOR(MOVE_TAILWIND)
                     | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_MOLTRES] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_TAILWIND)
                      | TUTOR(MOVE_SCORCH_SAND)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_DRATINI] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_IRON_HEAD)
                      | TUTOR(MOVE_DRACO_METEOR),

    [SPECIES_DRAGONAIR] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_IRON_HEAD)
                        | TUTOR(MOVE_DRACO_METEOR),

    [SPECIES_DRAGONITE] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_FIRE_PUNCH)
                        | TUTOR(MOVE_THUNDER_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_FOCUS_BLAST)
                        | TUTOR(MOVE_TAILWIND)
                        | TUTOR(MOVE_IRON_HEAD)
                        | TUTOR(MOVE_SUPERPOWER)
                        | TUTOR(MOVE_DRACO_METEOR)
                        | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_MEWTWO] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_METRONOME)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_POWER_GEM)
                     | TUTOR(MOVE_EARTH_POWER),


    [SPECIES_MEW] = TUTOR(MOVE_MEGA_PUNCH)
                  | TUTOR(MOVE_SWORDS_DANCE)
                  | TUTOR(MOVE_MEGA_KICK)
                  | TUTOR(MOVE_BODY_SLAM)
                  | TUTOR(MOVE_DOUBLE_EDGE)
                  | TUTOR(MOVE_COUNTER)
                  | TUTOR(MOVE_SEISMIC_TOSS)
                  | TUTOR(MOVE_MIMIC)
                  | TUTOR(MOVE_METRONOME)
                  | TUTOR(MOVE_SOFT_BOILED)
                  | TUTOR(MOVE_DREAM_EATER)
                  | TUTOR(MOVE_TRICK)
                  | TUTOR(MOVE_EXPLOSION)
                  | TUTOR(MOVE_ROCK_SLIDE)
                  | TUTOR(MOVE_ICE_PUNCH)
                  | TUTOR(MOVE_FIRE_PUNCH)
                  | TUTOR(MOVE_THUNDER_PUNCH)
                  | TUTOR(MOVE_SUBSTITUTE)
                  | TUTOR(MOVE_ICY_WIND)
                  | TUTOR(MOVE_FOCUS_BLAST)
                  | TUTOR(MOVE_SHADOW_CLAW)
                  | TUTOR(MOVE_SEED_BOMB)
                  | TUTOR(MOVE_WILD_CHARGE)
                  | TUTOR(MOVE_TAILWIND)
                  | TUTOR(MOVE_POWER_GEM)
                  | TUTOR(MOVE_SCORCH_SAND)
                  | TUTOR(MOVE_IRON_HEAD)
                  | TUTOR(MOVE_EARTH_POWER)
                  | TUTOR(MOVE_SUPERPOWER)
                  | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_CHIKORITA] = TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_SEED_BOMB)
                        | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_BAYLEEF] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SEED_BOMB)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_MEGANIUM] = TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_SEED_BOMB)
                       | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_CYNDAQUIL] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_WILD_CHARGE)
                        | TUTOR(MOVE_IRON_HEAD)
                        | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_QUILAVA] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_WILD_CHARGE)
                      | TUTOR(MOVE_IRON_HEAD)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_TYPHLOSION] = TUTOR(MOVE_MEGA_PUNCH)
                         | TUTOR(MOVE_MEGA_KICK)
                         | TUTOR(MOVE_BODY_SLAM)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_COUNTER)
                         | TUTOR(MOVE_SEISMIC_TOSS)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_ROCK_SLIDE)
                         | TUTOR(MOVE_FIRE_PUNCH)
                         | TUTOR(MOVE_THUNDER_PUNCH)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_FOCUS_BLAST)
                         | TUTOR(MOVE_SHADOW_CLAW)
                         | TUTOR(MOVE_WILD_CHARGE)
                         | TUTOR(MOVE_SCORCH_SAND)
                         | TUTOR(MOVE_IRON_HEAD)
                         | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_TOTODILE] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_SHADOW_CLAW)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_CROCONAW] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_SHADOW_CLAW)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_FERALIGATR] = TUTOR(MOVE_MEGA_PUNCH)
                         | TUTOR(MOVE_SWORDS_DANCE)
                         | TUTOR(MOVE_MEGA_KICK)
                         | TUTOR(MOVE_BODY_SLAM)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_COUNTER)
                         | TUTOR(MOVE_SEISMIC_TOSS)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_ROCK_SLIDE)
                         | TUTOR(MOVE_ICE_PUNCH)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_ICY_WIND)
                         | TUTOR(MOVE_FOCUS_BLAST)
                         | TUTOR(MOVE_SHADOW_CLAW)
                         | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_SENTRET] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SHADOW_CLAW)
                      | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_FURRET] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_SHADOW_CLAW)
                     | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_HOOTHOOT] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_TAILWIND)
                       | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_NOCTOWL] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_TAILWIND)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_LEDYBA] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_LEDIAN] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_SPINARAK] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_ARIADOS] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_CROBAT] = TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_CHINCHOU] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_LANTURN] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_PICHU] = TUTOR(MOVE_MEGA_PUNCH)
                    | TUTOR(MOVE_MEGA_KICK)
                    | TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_COUNTER)
                    | TUTOR(MOVE_SEISMIC_TOSS)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_THUNDER_PUNCH)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_CLEFFA] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_METRONOME)
                     | TUTOR(MOVE_SOFT_BOILED)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND),

    [SPECIES_IGGLYBUFF] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_DREAM_EATER)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_TOGEPI] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_METRONOME)
                     | TUTOR(MOVE_SOFT_BOILED)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_TOGETIC] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_SOFT_BOILED)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_NATU] = TUTOR(MOVE_DOUBLE_EDGE)
                   | TUTOR(MOVE_MIMIC)
                   | TUTOR(MOVE_DREAM_EATER)
                   | TUTOR(MOVE_TRICK)
                   | TUTOR(MOVE_SUBSTITUTE)
                   | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_XATU] = TUTOR(MOVE_DOUBLE_EDGE)
                   | TUTOR(MOVE_MIMIC)
                   | TUTOR(MOVE_DREAM_EATER)
                   | TUTOR(MOVE_TRICK)
                   | TUTOR(MOVE_SUBSTITUTE)
                   | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_MAREEP] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_WILD_CHARGE)
                     | TUTOR(MOVE_POWER_GEM),

    [SPECIES_FLAAFFY] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_WILD_CHARGE)
                      | TUTOR(MOVE_POWER_GEM),

    [SPECIES_AMPHAROS] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_WILD_CHARGE)
                       | TUTOR(MOVE_POWER_GEM),

    [SPECIES_BELLOSSOM] = TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_MARILL] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_AZUMARILL] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_FOCUS_BLAST)
                        | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_SUDOWOODO] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_EXPLOSION)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_FIRE_PUNCH)
                        | TUTOR(MOVE_THUNDER_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_POWER_GEM)
                        | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_POLITOED] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_HOPPIP] = TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_SEED_BOMB)
                     | TUTOR(MOVE_TAILWIND),

    [SPECIES_SKIPLOOM] = TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_SEED_BOMB)
                       | TUTOR(MOVE_TAILWIND),

    [SPECIES_JUMPLUFF] = TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_SEED_BOMB)
                       | TUTOR(MOVE_TAILWIND),

    [SPECIES_AIPOM] = TUTOR(MOVE_MEGA_PUNCH)
                    | TUTOR(MOVE_MEGA_KICK)
                    | TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_COUNTER)
                    | TUTOR(MOVE_SEISMIC_TOSS)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_METRONOME)
                    | TUTOR(MOVE_DREAM_EATER)
                    | TUTOR(MOVE_ICE_PUNCH)
                    | TUTOR(MOVE_FIRE_PUNCH)
                    | TUTOR(MOVE_THUNDER_PUNCH)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_SHADOW_CLAW)
                    | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_SUNKERN] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SEED_BOMB)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_SUNFLORA] = TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_SEED_BOMB)
                       | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_YANMA] = TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_DREAM_EATER)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_TAILWIND),

    [SPECIES_WOOPER] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_QUAGSIRE] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_ESPEON] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_POWER_GEM),

    [SPECIES_UMBREON] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_MURKROW] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_TAILWIND)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_SLOWKING] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_POWER_GEM),

    [SPECIES_MISDREAVUS] = TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_DREAM_EATER)
                         | TUTOR(MOVE_TRICK)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_ICY_WIND)
                         | TUTOR(MOVE_POWER_GEM),

    [SPECIES_UNOWN] = 0,

    [SPECIES_WOBBUFFET] = 0,

    [SPECIES_GIRAFARIG] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_DREAM_EATER)
                        | TUTOR(MOVE_TRICK)
                        | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_PINECO] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_EXPLOSION)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_FORRETRESS] = TUTOR(MOVE_BODY_SLAM)
                         | TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_COUNTER)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_EXPLOSION)
                         | TUTOR(MOVE_ROCK_SLIDE)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_SEED_BOMB)
                         | TUTOR(MOVE_IRON_HEAD)
                         | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_DUNSPARCE] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_DREAM_EATER)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_WILD_CHARGE)
                        | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_GLIGAR] = TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_TAILWIND)
                     | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_STEELIX] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_EXPLOSION)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SCORCH_SAND)
                      | TUTOR(MOVE_IRON_HEAD)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_SNUBBULL] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_WILD_CHARGE)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_GRANBULL] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_WILD_CHARGE)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_QWILFISH] = TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_SCIZOR] = TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_TAILWIND)
                     | TUTOR(MOVE_IRON_HEAD)
                     | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_SHUCKLE] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_HERACROSS] = TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_FOCUS_BLAST)
                        | TUTOR(MOVE_SHADOW_CLAW),

    [SPECIES_SNEASEL] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_SHADOW_CLAW),

    [SPECIES_TEDDIURSA] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_METRONOME)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_FIRE_PUNCH)
                        | TUTOR(MOVE_THUNDER_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_SHADOW_CLAW)
                        | TUTOR(MOVE_SEED_BOMB)
                        | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_URSARING] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_SHADOW_CLAW)
                       | TUTOR(MOVE_SEED_BOMB)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_SLUGMA] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_POWER_GEM)
                     | TUTOR(MOVE_EARTH_POWER)
                     | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_MAGCARGO] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_POWER_GEM)
                       | TUTOR(MOVE_SCORCH_SAND)
                       | TUTOR(MOVE_EARTH_POWER)
                       | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_SWINUB] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_EARTH_POWER)
                     | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_PILOSWINE] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_EARTH_POWER)
                        | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_CORSOLA] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_EXPLOSION)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_POWER_GEM)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_REMORAID] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_OCTILLERY] = TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_DELIBIRD] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_SEED_BOMB)
                       | TUTOR(MOVE_TAILWIND),

    [SPECIES_MANTINE] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_SEED_BOMB)
                      | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_SKARMORY] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_TAILWIND)
                       | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_HOUNDOUR] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_HOUNDOOM] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_SCORCH_SAND)
                       | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_KINGDRA] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_IRON_HEAD)
                      | TUTOR(MOVE_DRACO_METEOR),

    [SPECIES_PHANPY] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_SEED_BOMB)
                     | TUTOR(MOVE_IRON_HEAD)
                     | TUTOR(MOVE_EARTH_POWER)
                     | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_DONPHAN] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SEED_BOMB)
                      | TUTOR(MOVE_IRON_HEAD)
                      | TUTOR(MOVE_EARTH_POWER)
                      | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_PORYGON2] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_STANTLER] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_WILD_CHARGE)
                       | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_SMEARGLE] = 0,

    [SPECIES_TYROGUE] = TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_HITMONTOP] = TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_SMOOCHUM] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_ELEKID] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_MAGBY] = TUTOR(MOVE_MEGA_PUNCH)
                    | TUTOR(MOVE_MEGA_KICK)
                    | TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_COUNTER)
                    | TUTOR(MOVE_SEISMIC_TOSS)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_FIRE_PUNCH)
                    | TUTOR(MOVE_THUNDER_PUNCH)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_MILTANK] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_BLISSEY] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_SOFT_BOILED)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_RAIKOU] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_WILD_CHARGE)
                     | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_ENTEI] = TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_SCORCH_SAND)
                    | TUTOR(MOVE_IRON_HEAD)
                    | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_SUICUNE] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_TAILWIND)
                      | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_LARVITAR] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_IRON_HEAD)
                       | TUTOR(MOVE_EARTH_POWER)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_PUPITAR] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_IRON_HEAD)
                      | TUTOR(MOVE_EARTH_POWER)
                      | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_TYRANITAR] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_FIRE_PUNCH)
                        | TUTOR(MOVE_THUNDER_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_FOCUS_BLAST)
                        | TUTOR(MOVE_SHADOW_CLAW)
                        | TUTOR(MOVE_POWER_GEM)
                        | TUTOR(MOVE_IRON_HEAD)
                        | TUTOR(MOVE_EARTH_POWER)
                        | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_LUGIA] = TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_DREAM_EATER)
                    | TUTOR(MOVE_TRICK)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_ICY_WIND)
                    | TUTOR(MOVE_TAILWIND)
                    | TUTOR(MOVE_IRON_HEAD)
                    | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_HO_OH] = TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_DREAM_EATER)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_TAILWIND)
                    | TUTOR(MOVE_SCORCH_SAND)
                    | TUTOR(MOVE_IRON_HEAD)
                    | TUTOR(MOVE_EARTH_POWER)
                    | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_CELEBI] = TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_METRONOME)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_SEED_BOMB)
                     | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_TREECKO] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_GROVYLE] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_SCEPTILE] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_SEED_BOMB)
                       | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_TORCHIC] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SHADOW_CLAW)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_COMBUSKEN] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_FIRE_PUNCH)
                        | TUTOR(MOVE_THUNDER_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_FOCUS_BLAST)
                        | TUTOR(MOVE_SHADOW_CLAW)
                        | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_BLAZIKEN] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_SHADOW_CLAW)
                       | TUTOR(MOVE_SCORCH_SAND)
                       | TUTOR(MOVE_SUPERPOWER)
                       | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_MUDKIP] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_EARTH_POWER)
                     | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_MARSHTOMP] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_EARTH_POWER)
                        | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_SWAMPERT] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_EARTH_POWER)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_POOCHYENA] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_MIGHTYENA] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_ZIGZAGOON] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_TRICK)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_LINOONE] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_SHADOW_CLAW)
                      | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_WURMPLE] = 0,

    [SPECIES_SILCOON] = 0,

    [SPECIES_BEAUTIFLY] = TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_CASCOON] = 0,

    [SPECIES_DUSTOX] = TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_LOTAD] = TUTOR(MOVE_SWORDS_DANCE)
                    | TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_ICY_WIND)
                    | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_LOMBRE] = TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_LUDICOLO] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_SEEDOT] = TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_EXPLOSION)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_NUZLEAF] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_EXPLOSION)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_SHIFTRY] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_EXPLOSION)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_SEED_BOMB)
                      | TUTOR(MOVE_TAILWIND)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_NINCADA] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_NINJASK] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE),

    [SPECIES_SHEDINJA] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_SHADOW_CLAW),

    [SPECIES_TAILLOW] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_SWELLOW] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_SHROOMISH] = TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_BRELOOM] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_SEED_BOMB)
                      | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_SPINDA] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_METRONOME)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND),

    [SPECIES_WINGULL] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_TAILWIND),

    [SPECIES_PELIPPER] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_SEED_BOMB)
                       | TUTOR(MOVE_TAILWIND),

    [SPECIES_SURSKIT] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_MASQUERAIN] = TUTOR(MOVE_DOUBLE_EDGE)
                         | TUTOR(MOVE_MIMIC)
                         | TUTOR(MOVE_SUBSTITUTE)
                         | TUTOR(MOVE_ICY_WIND)
                         | TUTOR(MOVE_TAILWIND),

    [SPECIES_WAILMER] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_WAILORD] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_SKITTY] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND),

    [SPECIES_DELCATTY] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_KECLEON] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_SHADOW_CLAW),

    [SPECIES_BALTOY] = TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_EXPLOSION)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_CLAYDOL] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_EXPLOSION)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_NOSEPASS] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_EXPLOSION)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_POWER_GEM)
                       | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_TORKOAL] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_EXPLOSION)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SCORCH_SAND)
                      | TUTOR(MOVE_EARTH_POWER)
                      | TUTOR(MOVE_SUPERPOWER)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_SABLEYE] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_SHADOW_CLAW)
                      | TUTOR(MOVE_POWER_GEM),

    [SPECIES_BARBOACH] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_WHISCASH] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_LUVDISC] = TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_CORPHISH] = TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_CRAWDAUNT] = TUTOR(MOVE_SWORDS_DANCE)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_FEEBAS] = TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND),

    [SPECIES_MILOTIC] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_CARVANHA] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_SHARPEDO] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_TRAPINCH] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_SCORCH_SAND)
                       | TUTOR(MOVE_EARTH_POWER)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_VIBRAVA] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_TAILWIND)
                      | TUTOR(MOVE_SCORCH_SAND)
                      | TUTOR(MOVE_EARTH_POWER)
                      | TUTOR(MOVE_SUPERPOWER)
                      | TUTOR(MOVE_DRACO_METEOR)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_FLYGON] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_TAILWIND)
                     | TUTOR(MOVE_SCORCH_SAND)
                     | TUTOR(MOVE_EARTH_POWER)
                     | TUTOR(MOVE_SUPERPOWER)
                     | TUTOR(MOVE_DRACO_METEOR)
                     | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_MAKUHITA] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_HARIYAMA] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_IRON_HEAD)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_ELECTRIKE] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_MANECTRIC] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_NUMEL] = TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_ROCK_SLIDE)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_SCORCH_SAND)
                    | TUTOR(MOVE_IRON_HEAD)
                    | TUTOR(MOVE_EARTH_POWER)
                    | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_CAMERUPT] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_EXPLOSION)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_SCORCH_SAND)
                       | TUTOR(MOVE_IRON_HEAD)
                       | TUTOR(MOVE_EARTH_POWER)
                       | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_SPHEAL] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND),

    [SPECIES_SEALEO] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND),

    [SPECIES_WALREIN] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_CACNEA] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_CACTURNE] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_SEED_BOMB)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_SNORUNT] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_GLALIE] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_EXPLOSION)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_LUNATONE] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_EXPLOSION)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_POWER_GEM)
                       | TUTOR(MOVE_IRON_HEAD)
                       | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_SOLROCK] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_EXPLOSION)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_IRON_HEAD)
                      | TUTOR(MOVE_EARTH_POWER)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_AZURILL] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_SPOINK] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_POWER_GEM),

    [SPECIES_GRUMPIG] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_SEED_BOMB)
                      | TUTOR(MOVE_POWER_GEM)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_PLUSLE] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_METRONOME)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_MINUN] = TUTOR(MOVE_MEGA_PUNCH)
                    | TUTOR(MOVE_MEGA_KICK)
                    | TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_COUNTER)
                    | TUTOR(MOVE_SEISMIC_TOSS)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_METRONOME)
                    | TUTOR(MOVE_THUNDER_PUNCH)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_MAWILE] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_SWORDS_DANCE)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_MEDITITE] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_MEDICHAM] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_SWABLU] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_TAILWIND)
                     | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_ALTARIA] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_TAILWIND)
                      | TUTOR(MOVE_DRACO_METEOR)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_WYNAUT] = 0,

    [SPECIES_DUSKULL] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_DUSCLOPS] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_ROSELIA] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_SLAKOTH] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_SHADOW_CLAW)
                      | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_VIGOROTH] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_SHADOW_CLAW)
                       | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_SLAKING] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_SHADOW_CLAW)
                      | TUTOR(MOVE_SEED_BOMB)
                      | TUTOR(MOVE_WILD_CHARGE),

    [SPECIES_GULPIN] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_EXPLOSION)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_SWALOT] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_EXPLOSION)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_TROPIUS] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SEED_BOMB)
                      | TUTOR(MOVE_TAILWIND)
                      | TUTOR(MOVE_DRACO_METEOR),

    [SPECIES_WHISMUR] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_LOUDRED] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_EXPLOUD] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_CLAMPERL] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_HUNTAIL] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_GOREBYSS] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_ABSOL] = TUTOR(MOVE_SWORDS_DANCE)
                    | TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_COUNTER)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_DREAM_EATER)
                    | TUTOR(MOVE_ROCK_SLIDE)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_ICY_WIND)
                    | TUTOR(MOVE_SHADOW_CLAW)
                    | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_SHUPPET] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND),

    [SPECIES_BANETTE] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_SHADOW_CLAW),

    [SPECIES_SEVIPER] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SEED_BOMB)
                      | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_ZANGOOSE] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_SWORDS_DANCE)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_SHADOW_CLAW)
                       | TUTOR(MOVE_SEED_BOMB),

    [SPECIES_RELICANTH] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_ARON] = TUTOR(MOVE_BODY_SLAM)
                   | TUTOR(MOVE_DOUBLE_EDGE)
                   | TUTOR(MOVE_MIMIC)
                   | TUTOR(MOVE_ROCK_SLIDE)
                   | TUTOR(MOVE_SUBSTITUTE)
                   | TUTOR(MOVE_SHADOW_CLAW)
                   | TUTOR(MOVE_IRON_HEAD)
                   | TUTOR(MOVE_EARTH_POWER)
                   | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_LAIRON] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_SHADOW_CLAW)
                     | TUTOR(MOVE_IRON_HEAD)
                     | TUTOR(MOVE_EARTH_POWER)
                     | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_AGGRON] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_SHADOW_CLAW)
                     | TUTOR(MOVE_IRON_HEAD)
                     | TUTOR(MOVE_EARTH_POWER)
                     | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_CASTFORM] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),

    [SPECIES_VOLBEAT] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_TAILWIND),

    [SPECIES_ILLUMISE] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_METRONOME)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_TAILWIND),

    [SPECIES_LILEEP] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_SEED_BOMB)
                     | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_CRADILY] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SEED_BOMB)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_ANORITH] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_EARTH_POWER),

    [SPECIES_ARMALDO] = TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SHADOW_CLAW)
                      | TUTOR(MOVE_EARTH_POWER)
                      | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_RALTS] = TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_DREAM_EATER)
                    | TUTOR(MOVE_TRICK)
                    | TUTOR(MOVE_ICE_PUNCH)
                    | TUTOR(MOVE_FIRE_PUNCH)
                    | TUTOR(MOVE_THUNDER_PUNCH)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_ICY_WIND),

    [SPECIES_KIRLIA] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND),

    [SPECIES_GARDEVOIR] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_DREAM_EATER)
                        | TUTOR(MOVE_TRICK)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_FIRE_PUNCH)
                        | TUTOR(MOVE_THUNDER_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_FOCUS_BLAST),

    [SPECIES_BAGON] = TUTOR(MOVE_BODY_SLAM)
                    | TUTOR(MOVE_DOUBLE_EDGE)
                    | TUTOR(MOVE_MIMIC)
                    | TUTOR(MOVE_ROCK_SLIDE)
                    | TUTOR(MOVE_SUBSTITUTE)
                    | TUTOR(MOVE_SHADOW_CLAW)
                    | TUTOR(MOVE_IRON_HEAD)
                    | TUTOR(MOVE_DRACO_METEOR),

    [SPECIES_SHELGON] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_SHADOW_CLAW)
                      | TUTOR(MOVE_IRON_HEAD)
                      | TUTOR(MOVE_DRACO_METEOR),

    [SPECIES_SALAMENCE] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_SHADOW_CLAW)
                        | TUTOR(MOVE_TAILWIND)
                        | TUTOR(MOVE_IRON_HEAD)
                        | TUTOR(MOVE_DRACO_METEOR)
                        | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_BELDUM] = TUTOR(MOVE_IRON_HEAD),

    [SPECIES_METANG] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_EXPLOSION)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_METAGROSS] = TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_TRICK)
                        | TUTOR(MOVE_EXPLOSION)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_THUNDER_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_ICY_WIND)
                        | TUTOR(MOVE_SHADOW_CLAW)
                        | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_REGIROCK] = TUTOR(MOVE_MEGA_PUNCH)
                       | TUTOR(MOVE_MEGA_KICK)
                       | TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_COUNTER)
                       | TUTOR(MOVE_SEISMIC_TOSS)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_EXPLOSION)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_ICE_PUNCH)
                       | TUTOR(MOVE_FIRE_PUNCH)
                       | TUTOR(MOVE_THUNDER_PUNCH)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_POWER_GEM)
                       | TUTOR(MOVE_IRON_HEAD)
                       | TUTOR(MOVE_EARTH_POWER)
                       | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_REGICE] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_EXPLOSION)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_IRON_HEAD)
                     | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_REGISTEEL] = TUTOR(MOVE_MEGA_PUNCH)
                        | TUTOR(MOVE_MEGA_KICK)
                        | TUTOR(MOVE_BODY_SLAM)
                        | TUTOR(MOVE_DOUBLE_EDGE)
                        | TUTOR(MOVE_COUNTER)
                        | TUTOR(MOVE_SEISMIC_TOSS)
                        | TUTOR(MOVE_MIMIC)
                        | TUTOR(MOVE_EXPLOSION)
                        | TUTOR(MOVE_ROCK_SLIDE)
                        | TUTOR(MOVE_ICE_PUNCH)
                        | TUTOR(MOVE_THUNDER_PUNCH)
                        | TUTOR(MOVE_SUBSTITUTE)
                        | TUTOR(MOVE_FOCUS_BLAST)
                        | TUTOR(MOVE_SHADOW_CLAW)
                        | TUTOR(MOVE_IRON_HEAD)
                        | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_KYOGRE] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_GROUDON] = TUTOR(MOVE_MEGA_PUNCH)
                      | TUTOR(MOVE_SWORDS_DANCE)
                      | TUTOR(MOVE_MEGA_KICK)
                      | TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_COUNTER)
                      | TUTOR(MOVE_SEISMIC_TOSS)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_ROCK_SLIDE)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_FOCUS_BLAST)
                      | TUTOR(MOVE_SHADOW_CLAW)
                      | TUTOR(MOVE_POWER_GEM)
                      | TUTOR(MOVE_SCORCH_SAND)
                      | TUTOR(MOVE_IRON_HEAD)
                      | TUTOR(MOVE_EARTH_POWER)
                      | TUTOR(MOVE_HEAT_WAVE),

    [SPECIES_RAYQUAZA] = TUTOR(MOVE_BODY_SLAM)
                       | TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_ROCK_SLIDE)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND)
                       | TUTOR(MOVE_FOCUS_BLAST)
                       | TUTOR(MOVE_SHADOW_CLAW)
                       | TUTOR(MOVE_WILD_CHARGE)
                       | TUTOR(MOVE_TAILWIND)
                       | TUTOR(MOVE_IRON_HEAD)
                       | TUTOR(MOVE_EARTH_POWER)
                       | TUTOR(MOVE_DRACO_METEOR),

    [SPECIES_LATIAS] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_SHADOW_CLAW)
                     | TUTOR(MOVE_TAILWIND)
                     | TUTOR(MOVE_DRACO_METEOR),

    [SPECIES_LATIOS] = TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_SHADOW_CLAW)
                     | TUTOR(MOVE_TAILWIND)
                     | TUTOR(MOVE_DRACO_METEOR),

    [SPECIES_JIRACHI] = TUTOR(MOVE_BODY_SLAM)
                      | TUTOR(MOVE_DOUBLE_EDGE)
                      | TUTOR(MOVE_MIMIC)
                      | TUTOR(MOVE_METRONOME)
                      | TUTOR(MOVE_DREAM_EATER)
                      | TUTOR(MOVE_TRICK)
                      | TUTOR(MOVE_ICE_PUNCH)
                      | TUTOR(MOVE_FIRE_PUNCH)
                      | TUTOR(MOVE_THUNDER_PUNCH)
                      | TUTOR(MOVE_SUBSTITUTE)
                      | TUTOR(MOVE_ICY_WIND)
                      | TUTOR(MOVE_IRON_HEAD),

    [SPECIES_DEOXYS] = TUTOR(MOVE_MEGA_PUNCH)
                     | TUTOR(MOVE_MEGA_KICK)
                     | TUTOR(MOVE_BODY_SLAM)
                     | TUTOR(MOVE_DOUBLE_EDGE)
                     | TUTOR(MOVE_COUNTER)
                     | TUTOR(MOVE_SEISMIC_TOSS)
                     | TUTOR(MOVE_MIMIC)
                     | TUTOR(MOVE_DREAM_EATER)
                     | TUTOR(MOVE_TRICK)
                     | TUTOR(MOVE_ROCK_SLIDE)
                     | TUTOR(MOVE_ICE_PUNCH)
                     | TUTOR(MOVE_FIRE_PUNCH)
                     | TUTOR(MOVE_THUNDER_PUNCH)
                     | TUTOR(MOVE_SUBSTITUTE)
                     | TUTOR(MOVE_ICY_WIND)
                     | TUTOR(MOVE_FOCUS_BLAST)
                     | TUTOR(MOVE_SUPERPOWER),

    [SPECIES_CHIMECHO] = TUTOR(MOVE_DOUBLE_EDGE)
                       | TUTOR(MOVE_MIMIC)
                       | TUTOR(MOVE_DREAM_EATER)
                       | TUTOR(MOVE_TRICK)
                       | TUTOR(MOVE_SUBSTITUTE)
                       | TUTOR(MOVE_ICY_WIND),
};
