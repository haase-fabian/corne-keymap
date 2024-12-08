#pragma once

enum corne_layers {
    _BASIC,
    _QWERTY,
    _BASE,
    _CONTROL,
    _STENO,
    _DATA,
    _PROGRAM,
    _SYMBOL,
    _EDIT,
    _MOUSE,
    // _MOUSE_BTN,
    _NUMPAD,
    _UTILITY,
    _TOUHOU,
};

enum custom_keycodes {
    SELECT = SAFE_RANGE,

    REP,
    MAGIC,
    NEWSENT,

    ALTTAB,
    BASIC,
    BASE,
    MENU,

    CS_END,
    CS_HOME,

    MUTE,
    MUTE_L,
    MUTE_R,
    CS_VOLD,
    CS_VOLU,

    CS_VALU,
    CS_VALD,
    CS_RGBN,
    CS_RGBT,

    CLOCKUP,
    CLOCKDN,
    CLOCKNX,

    OLEDSAV,
    OLEDTOG,

    // Custom Symbols
    COM_DOT,
    QUE_EXL,
    MINS_AT,
    APO_QUO,

    CS_COLN,
    CS_UNDS,
    CS_PIPE,
    CS_LT,
    CS_GT,
    CS_PERC,
    CS_ASTR,
    CS_DLR,
    CS_AMPR,
    CS_CIRC,
    CS_EXLM,
    CS_TILD,
    CS_PLUS,
    CS_HASH,
    CS_SLSH,
    CS_EQL,
    CS_AT,
    CS_QUOT,
    CS_DQUO,
    CS_POUN,
    CS_BSLS,
    CS_MINS,
    CS_DOT,
    CS_COMM,
    CS_QUES,
    CS_SCLN,

    // Home block mods
    CS_RBRC,
    CS_RPRN,
    CS_LPRN,

    // Combos
    CM_MOUSE,

    DELWORD,

    SPC_DN,
    JOIN,
    SPC_UP,

    // CAPS_WORD

};


// Home row mods
#define MT_A LGUI_T(KC_A)
#define MT_S LALT_T(KC_S)
#define MT_D LCTL_T(KC_D)
#define MT_F LSFT_T(KC_F)

#define MT_J RSFT_T(KC_J)
#define MT_K RCTL_T(KC_K)
#define MT_L LALT_T(KC_L)
#define MT_SCLN RGUI_T(KC_SCLN)

// Alt layout home row mods
#define MTA_N LGUI_T(KC_N)
#define MTA_R LALT_T(KC_R)
#define MTA_T LSFT_T(KC_T)
#define MTA_S LCTL_T(KC_S)

#define MTA_H RCTL_T(KC_H)
#define MTA_A RSFT_T(KC_A)
#define MTA_E LALT_T(KC_E)
#define MTA_I RGUI_T(KC_I)

// Symbol home row mods
#define MT_EXLM LT(0,CS_EXLM)
#define MT_UNDS LT(0,CS_UNDS)
#define MT_LPRN LT(0,CS_LPRN)
#define MT_RPRN LT(0,CS_RPRN)

#define MT_CIRC LT(0,CS_CIRC)
#define MT_PLUS LT(0,CS_PLUS)
#define MT_MINS LT(0,CS_MINS)
#define MT_EQL  LT(0,CS_EQL)

#define MT_1 RSFT_T(KC_1)
#define MT_2 RCTL_T(KC_2)
#define MT_3 LALT_T(KC_3)

// Layer keys
#define CS_LT3 LT(_UTILITY,KC_ENT)
#define CS_LT2 LT(_EDIT,MAGIC)
#define CS_LT1 LT(_DATA,KC_SPC)

#define CS_RT1 LT(_SYMBOL,KC_BSPC)
#define CS_RT2 LT(_PROGRAM,REP)
#define CS_RT3 LT(_UTILITY,KC_SLSH)

#define CS_AL1 LT(_DATA,KC_0)
#define CS_AL2 LT(_EDIT,CS_BSLS)
#define CS_AL3 LT(_EDIT,CS_SCLN)

// Custom tap-hold keys
#define CS_BOOT LT(0,KC_ESC)
#define TABLSFT LSFT_T(KC_TAB)
#define TABRSFT RSFT_T(KC_TAB)

// Control keys
#define CS_LCTL LM(_CONTROL, MOD_LCTL)

#define UNDO LCTL(KC_Z)
#define REDO LCTL(KC_Y)
#define CUT LCTL(KC_X)
#define COPY LCTL(KC_C)
#define PASTE LCTL(KC_V)
#define FIND LCTL(KC_F)
#define SAVE LCTL(KC_S)
#define ALL LCTL(KC_A)
#define CLOSE LCTL(KC_W)
#define TAB LCTL(KC_T)
#define WINDOW LCTL(KC_N)
#define REFRESH LCTL(KC_R)
#define MERGE LCTL(KC_E)
#define BOLD LCTL(KC_B)
#define GROUP LCTL(KC_G)
#define LEVEL LCTL(KC_L)
#define DUPL LCTL(KC_J)
