#ifndef GUARD_CONSTANTS_TRADE_H
#define GUARD_CONSTANTS_TRADE_H

// TODO: document trade.c and trade_scene.c with corresponding macros
// and examine if these are correct

#define TRADE_PLAYER  0
#define TRADE_PARTNER 1

#define LINK_TRADE_TIMEOUT 300

// In-game Trade IDs
#define INGAME_TRADE_SUDOWOODO 0  // was INGAME_TRADE_MR_MIME: REYLEY's SUDOWOODO "CHUCK" for a SUNKERN (Route 2 house)
#define INGAME_TRADE_IGGLYBUFF 1 // was INGAME_TRADE_JYNX
#define INGAME_TRADE_PIER      2  // was INGAME_TRADE_NIDORAN: SAIGE's SEEL "PIER" for a MARILL (Underground Path north entrance)
#define INGAME_TRADE_SNEASEL   3  // was INGAME_TRADE_FARFETCHD: ELYSSA's SNEASEL "FEINT" (QUICK CLAW) for a FARFETCH'D (Vermilion house)
#define INGAME_TRADE_SLUGMA    4  // was INGAME_TRADE_NIDORINOA: TURNER's SLUGMA "CINDER" for a MAGBY (Route 11 gatehouse 2F)
#define INGAME_TRADE_DUNSPARCE 5  // was INGAME_TRADE_LICKITUNG: HADEN's DUNSPARCE "DRILLER" for a GRANBULL (Route 18 gatehouse 2F)
#define INGAME_TRADE_ELECTRODE 6
#define INGAME_TRADE_TANGELA   7
#define INGAME_TRADE_STEELIX   8  // was INGAME_TRADE_SEEL: GARETT's STEELIX "THUMPER" for a SKARMORY (Cinnabar lab experiment room)
#define INGAME_TRADE_WONDER    0xFF // Silph Co. 7F wonder trade: the POKeMON is made in gEnemyParty[0], not taken from sInGameTrades

// Return values for CanTradeSelectedMon and CanSpinTradeMon
#define CAN_TRADE_MON              0
#define CANT_TRADE_LAST_MON        1
#define CANT_TRADE_NATIONAL        2
#define CANT_TRADE_EGG_YET         3
#define CANT_TRADE_INVALID_MON     4
#define CANT_TRADE_PARTNER_EGG_YET 5

// Return values for CheckValidityOfTradeMons
#define PLAYER_MON_INVALID   0
#define BOTH_MONS_VALID      1
#define PARTNER_MON_INVALID  2

// Return values for GetGameProgressForLinkTrade
#define TRADE_BOTH_PLAYERS_READY      0
#define TRADE_PLAYER_NOT_READY        1
#define TRADE_PARTNER_NOT_READY       2

// Message indexes for sUnionRoomTradeMessages
#define UR_TRADE_MSG_NONE                         0
#define UR_TRADE_MSG_NOT_MON_PARTNER_WANTS        1
#define UR_TRADE_MSG_NOT_EGG                      2
#define UR_TRADE_MSG_MON_CANT_BE_TRADED_1         3
#define UR_TRADE_MSG_MON_CANT_BE_TRADED_2         4
#define UR_TRADE_MSG_PARTNERS_MON_CANT_BE_TRADED  5
#define UR_TRADE_MSG_EGG_CANT_BE_TRADED           6
#define UR_TRADE_MSG_PARTNER_CANT_ACCEPT_MON      7
#define UR_TRADE_MSG_CANT_TRADE_WITH_PARTNER_1    8
#define UR_TRADE_MSG_CANT_TRADE_WITH_PARTNER_2    9

// Return values for CanRegisterMonForTradingBoard
#define CAN_REGISTER_MON   0
#define CANT_REGISTER_MON  1
#define CANT_REGISTER_EGG  2

#endif // GUARD_CONSTANTS_TRADE_H
