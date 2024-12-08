#include "combos.h"
#include "keymap.h"

enum combo_events {
    TOUHOU,
    STENO,
    MOUSE,
    MOUSE2,
    NUMPAD,

    L_EXPONENT,
    L_COMMA,
    L_DOT,
    L_UNDERSCORE,
    L_ASTERISK,
    L_PLUS,
    L_EQUALS,
    L_MINUS,

    EXCLAMATION,
    COLON,

    R_EXPONENT,
    R_COMMA,
    R_DOT,
    R_UNDERSCORE,
    R_ASTERISK,
    R_PLUS,
    R_EQUALS,
    R_MINUS,

    SEMICOLON,
    AMPERSAND,

    SPC_1,
    SPC_2,
    SPC_3,

    BSPC_1,
    BSPC_2,
    BSPC_3,

    L_NEW,
    R_NEW,

    COMBO_LENGTH
};

#ifdef COMBO_TERM_PER_COMBO
    uint16_t get_combo_termXXX(uint16_t index, combo_t *combo) {
        switch (combo->keycode) {
            case LCMD(KC_N):             // cmd-n is also 'in', which is such a commond word, the
                return SHORT_COMBO_TERM; // combo term needs to be extra short
            case KC_GRAVE:
            case KC_TILDE:
                return LONG_COMBO_TERM;
        }
        return COMBO_TERM;
    }
#endif

const uint16_t PROGMEM touhou[]         = {KC_P, CS_HASH, KC_ESC, COMBO_END};
const uint16_t PROGMEM steno[]          = {KC_P, CS_HASH, KC_SCLN, KC_TAB, COMBO_END};
const uint16_t PROGMEM numpad[]         = {KC_O, KC_P, CS_HASH, COMBO_END};
const uint16_t PROGMEM mouse[]          = {KC_SCLN, QUE_EXL, COMBO_END};
const uint16_t PROGMEM mouse2[]         = {KC_TAB, NEWSENT, COMBO_END};

const uint16_t PROGMEM l_exponent[]     = {KC_W, KC_E, COMBO_END};
const uint16_t PROGMEM l_comma[]        = {KC_D, KC_V, COMBO_END};
const uint16_t PROGMEM l_dot[]          = {KC_S, KC_D, COMBO_END};
const uint16_t PROGMEM l_underscore[]   = {KC_C, KC_V, COMBO_END};
const uint16_t PROGMEM l_asterisk[]     = {KC_F, KC_B, COMBO_END};
const uint16_t PROGMEM l_equals[]       = {KC_E, KC_R, COMBO_END};
const uint16_t PROGMEM l_plus[]         = {KC_F, KC_G, COMBO_END};
const uint16_t PROGMEM l_minus[]        = {KC_D, KC_F, COMBO_END};

const uint16_t PROGMEM ampersand[]      = {KC_S, KC_E, COMBO_END};
const uint16_t PROGMEM colon[]          = {KC_E, KC_F, COMBO_END};

const uint16_t PROGMEM r_exponent[]     = {KC_I, KC_O, COMBO_END};
const uint16_t PROGMEM r_comma[]        = {KC_M, KC_K, COMBO_END};
const uint16_t PROGMEM r_dot[]          = {KC_K, KC_L, COMBO_END};
const uint16_t PROGMEM r_underscore[]   = {KC_M, KC_QUOT, COMBO_END};
const uint16_t PROGMEM r_asterisk[]     = {KC_N, KC_J, COMBO_END};
const uint16_t PROGMEM r_equals[]       = {KC_U, KC_I, COMBO_END};
const uint16_t PROGMEM r_plus[]         = {KC_H, KC_J, COMBO_END};
const uint16_t PROGMEM r_minus[]        = {KC_J, KC_K, COMBO_END};

const uint16_t PROGMEM semicolon[]      = {KC_J, KC_I, COMBO_END};
const uint16_t PROGMEM exclamation[]    = {KC_I, KC_L, COMBO_END};

const uint16_t PROGMEM spc_3[]          = {KC_SPC, KC_S, COMBO_END};
const uint16_t PROGMEM spc_2[]          = {KC_SPC, KC_D, COMBO_END};
const uint16_t PROGMEM spc_1[]          = {KC_SPC, KC_F, COMBO_END};

const uint16_t PROGMEM bspc_1[]         = {CS_RT1, KC_J, COMBO_END};
const uint16_t PROGMEM bspc_2[]         = {CS_RT1, KC_K, COMBO_END};
const uint16_t PROGMEM bspc_3[]         = {CS_RT1, KC_L, COMBO_END};

const uint16_t PROGMEM l_new[]          = {KC_X, KC_C, COMBO_END};
const uint16_t PROGMEM r_new[]          = {KC_QUOT, COM_DOT, COMBO_END};

combo_t key_combos[] = {
    [TOUHOU]        = COMBO_ACTION(touhou),
    [STENO]         = COMBO_ACTION(steno),
    [NUMPAD]        = COMBO_ACTION(numpad),

    [MOUSE]         = COMBO(mouse,          CM_MOUSE),
    [MOUSE2]        = COMBO(mouse2,         CM_MOUSE),

    [SPC_3]         = COMBO(spc_3,          MS_BTN4),
    [SPC_2]         = COMBO(spc_2,          DELWORD),
    [SPC_1]         = COMBO(spc_1,          MS_BTN5),

    [BSPC_1]        = COMBO(bspc_1,         SPC_UP),
    [BSPC_2]        = COMBO(bspc_2,         JOIN),
    [BSPC_3]        = COMBO(bspc_3,         SPC_DN),

    [L_EXPONENT]    = COMBO(l_exponent,     CS_CIRC),
    [L_COMMA]       = COMBO(l_comma,        CS_COMM),
    [L_DOT]         = COMBO(l_dot,          CS_DOT),
    [L_UNDERSCORE]  = COMBO(l_underscore,   CS_UNDS),
    [L_ASTERISK]    = COMBO(l_asterisk,     CS_ASTR),
    [L_EQUALS]      = COMBO(l_equals,       CS_EQL),
    [L_PLUS]        = COMBO(l_plus,         CS_PLUS),
    [L_MINUS]       = COMBO(l_minus,        CS_MINS),

    [AMPERSAND]     = COMBO(ampersand,      CS_AMPR),
    [COLON]         = COMBO(colon,          CS_COLN),

    [R_EXPONENT]    = COMBO(r_exponent,     CS_CIRC),
    [R_COMMA]       = COMBO(r_comma,        CS_COMM),
    [R_DOT]         = COMBO(r_dot,          CS_DOT),
    [R_UNDERSCORE]  = COMBO(r_underscore,   CS_UNDS),
    [R_ASTERISK]    = COMBO(r_asterisk,     CS_ASTR),
    [R_EQUALS]      = COMBO(r_equals,       CS_EQL),
    [R_PLUS]        = COMBO(r_plus,         CS_PLUS),
    [R_MINUS]       = COMBO(r_minus,        CS_MINS),

    [SEMICOLON]     = COMBO(semicolon,      CS_SCLN),
    [EXCLAMATION]   = COMBO(exclamation,    CS_EXLM),

    [L_NEW]         = COMBO(r_new,          NEWSENT),
    [R_NEW]         = COMBO(l_new,          NEWSENT),
};

uint16_t COMBO_LEN = sizeof(key_combos) / sizeof(combo_t);
void process_combo_event(uint16_t combo_index, bool pressed) {
    switch(combo_index) {
        case TOUHOU:
            if (pressed) {
                // menu = 1;
                if (IS_LAYER_ON(_TOUHOU)) {
                    layer_off(_TOUHOU);
                } else {
                    layer_on(_TOUHOU);
                }
            }
            break;
        case NUMPAD:
            if (pressed) {
                if (IS_LAYER_ON(_NUMPAD)) {
                    layer_off(_NUMPAD);
                } else {
                    layer_on(_NUMPAD);
                }
            }
            break;
        case STENO:
            if (pressed) {
                if (IS_LAYER_ON(_STENO)) {
                    layer_off(_STENO);
                } else {
                    layer_on(_STENO);
                }
            }
            break;
    }
}

// 50ms default
uint16_t get_combo_term(uint16_t index, combo_t *combo) {
    switch (index) {
        case SPC_3:
        case SPC_2:
        case SPC_1:

        case BSPC_1:
        case BSPC_2:
        case BSPC_3:

        case L_NEW:
        case R_NEW:

        case L_COMMA:
        case R_COMMA:
        case L_UNDERSCORE:
        case R_UNDERSCORE:
            return 30;

        case L_EXPONENT:
        case R_EXPONENT:
        case L_MINUS:
        case R_MINUS:
            return 15;

        case MOUSE:
        case MOUSE2:
            return LONG_COMBO_TERM;

        default:
            return 20;
    }
}

bool get_combo_must_tap(uint16_t index, combo_t *combo) {
    switch (index) {
        case MOUSE:
        case MOUSE2:
            return false;
        default:
            return true;

    }
}

bool combo_should_trigger(uint16_t combo_index, combo_t *combo, uint16_t keycode, keyrecord_t *record) {
    switch (combo_index) {
        // Layer switching combos always trigger
        case TOUHOU:
        case MOUSE:
        case MOUSE2:
        case STENO:
        case NUMPAD:
            return true;

        // Disable only left hand combos on Edit layer
        case L_EXPONENT:
        case L_COMMA:
        case L_DOT:
        case L_UNDERSCORE:
        case L_ASTERISK:
        case L_EQUALS:
        case L_PLUS:
        case L_MINUS:
        case AMPERSAND:
        case COLON:
        case L_NEW:
            if (layer_state_is(_EDIT)) {
                return false;
            }

        // Disable combos on some layers
        default:
            if (!(layer_state_is(_BASIC)
               || layer_state_is(_TOUHOU)
               || layer_state_is(_MOUSE)
               || layer_state_is(_STENO))) {
                return true;
            }
    }
    return false;
}
bool process_combo_keycode_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
    }
    return true;
}
