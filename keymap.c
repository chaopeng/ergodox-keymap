#include QMK_KEYBOARD_H
#include "version.h"

#define KC_PC_COPY LCTL(KC_C)
#define KC_PC_PASTE LCTL(KC_V)
#define KC_PC_CUT LCTL(KC_X)

// Ergodox has some marcos differet with QMK.
#define KC_MS_WH_UP MS_WHLU   // Mouse wheel up
#define KC_MS_WH_DOWN MS_WHLD // Mouse wheel down
#define KC_MS_UP MS_UP        // Mouse cursor up
#define KC_MS_DOWN MS_DOWN    // Mouse cursor down
#define KC_MS_LEFT MS_LEFT    // Mouse cursor left
#define KC_MS_RIGHT MS_RGHT   // Mouse cursor right
#define KC_MS_BTN1 MS_BTN1    // Mouse button 1
#define KC_MS_BTN2 MS_BTN2    // Mouse button 2
#define KC_MS_BTN3 MS_BTN3    // Mouse button 3
#define KC_MS_BTN4 MS_BTN4    // Mouse button 4
#define KC_MS_BTN5 MS_BTN5    // Mouse button 5

enum custom_keycodes {
    ST_MACRO_0 = SAFE_RANGE, // ->
    ST_MACRO_1,              // ::
    ST_MACRO_2,              // !=
    ST_MACRO_3,              // ->
};

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [0] = LAYOUT_ergodox_pretty(
    KC_ESCAPE,      KC_1,           KC_2,           KC_3,           KC_4,           KC_5,           KC_QUOTE,                                       KC_DQUO,        KC_6,           KC_7,           KC_8,           KC_9,           KC_0,           KC_BSPC,
    KC_TAB,         KC_Q,           KC_W,           KC_E,           KC_R,           KC_T,           KC_LCBR,                                        KC_SCLN,        KC_Y,           KC_U,           KC_I,           KC_O,           KC_P,           KC_BSLS,
    KC_LEFT_CTRL,   KC_A,           KC_S,           KC_D,           KC_F,           KC_G,                                                                           KC_H,           LT(1, KC_J),    KC_K,           KC_L,           KC_MINUS,       KC_EQUAL,
    KC_LEFT_SHIFT,  KC_Z,           KC_X,           KC_C,           KC_V,           KC_B,           KC_LBRC,                                        KC_COMMA,       KC_N,           KC_M,           KC_SLASH,       ST_MACRO_0,     KC_UP,          KC_RIGHT_SHIFT,
    KC_LEFT_CTRL,   KC_LEFT_GUI,    KC_LEFT_ALT,    TT(2),          TT(1),                                                                                                          KC_LABK,        KC_RABK,        KC_LEFT,        KC_DOWN,        KC_RIGHT,
                                                                                                    KC_GRAVE,       KC_PC_COPY,     KC_HOME,        KC_END,
                                                                                                                    KC_PC_PASTE,    KC_RIGHT_CTRL,
                                                                                    KC_SPACE,       KC_DOT,         KC_PC_CUT,      KC_RIGHT_ALT,   TT(1),          KC_ENTER
  ),
  [1] = LAYOUT_ergodox_pretty(
    TO(0),          KC_F1,          KC_F2,          KC_F3,          KC_F4,          KC_F5,          KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_F6,          KC_F7,          KC_F8,          KC_F9,          KC_F10,         KC_DELETE,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_UP,          KC_TRANSPARENT, KC_TRANSPARENT, KC_RCBR,                                        ST_MACRO_1,     KC_F11,         KC_F12,         KC_AUDIO_MUTE,  KC_AUDIO_VOL_DOWN,KC_AUDIO_VOL_UP,KC_TRANSPARENT,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_LEFT,        KC_DOWN,        KC_RIGHT,       KC_TRANSPARENT,                                                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, ST_MACRO_2,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_RBRC,                                        KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, ST_MACRO_3,     LALT(KC_UP),    KC_F16,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                                                                                 KC_TRANSPARENT, KC_TRANSPARENT, LALT(LCTL(KC_MINUS)),LALT(KC_DOWN),  LCTL(LSFT(KC_MINUS)),
                                                                                                    KC_TRANSPARENT, KC_TRANSPARENT, KC_PAGE_UP,     KC_PGDN,
                                                                                                                    KC_TRANSPARENT, KC_TRANSPARENT,
                                                                                    KC_BSPC,        KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [2] = LAYOUT_ergodox_pretty(
    TO(0),          KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_MS_WH_UP,    KC_TRANSPARENT, KC_MS_UP,       KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                                                 KC_MS_LEFT,     KC_MS_DOWN,     KC_MS_RIGHT,    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_MS_WH_DOWN,  KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, LCTL(KC_GRAVE), KC_TRANSPARENT,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                                                                                 KC_TRANSPARENT, KC_TRANSPARENT, LCTL(KC_B),     LCTL(KC_J),     LALT(LCTL(KC_B)),
                                                                                                    KC_TRANSPARENT, KC_TRANSPARENT, KC_MS_BTN4,     KC_MS_BTN3,
                                                                                                                    KC_TRANSPARENT, KC_MS_BTN5,
                                                                                    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_MS_BTN1,     KC_MS_BTN2
  ),
    // [0] = LAYOUT_ergodox_pretty(
    //     KC_ESCAPE, KC_1, KC_2, KC_3, KC_4, KC_5, KC_QUOTE, KC_DQUO, KC_6, KC_7, KC_8, KC_9, KC_0, KC_BSPC, KC_TAB, KC_Q, KC_W, KC_E, KC_R, KC_T, KC_LCBR, KC_SCLN, KC_Y, KC_U, KC_I, KC_O, KC_P, KC_BSLS, KC_LEFT_CTRL, KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, LT(1, KC_J), KC_K, KC_L, KC_MINUS, KC_EQUAL, KC_LEFT_SHIFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_LBRC, KC_COMMA, KC_N, KC_M, KC_SLASH, ST_MACRO_0, KC_UP, KC_RIGHT_SHIFT, KC_LEFT_CTRL, KC_LEFT_GUI, KC_LEFT_ALT, TT(2), TT(1), KC_LABK, KC_RABK, KC_LEFT, KC_DOWN, KC_RIGHT, KC_GRAVE, KC_PC_COPY, KC_HOME, KC_END, KC_PC_PASTE, KC_RIGHT_CTRL, KC_SPACE, KC_DOT, KC_PC_CUT, KC_RIGHT_ALT, TT(1), KC_ENTER),
    // [1] = LAYOUT_ergodox_pretty(TO(0), KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_TRANSPARENT, KC_TRANSPARENT, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_DELETE, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_UP, KC_TRANSPARENT, KC_TRANSPARENT, KC_RCBR, ST_MACRO_1, KC_F11, KC_F12, KC_AUDIO_MUTE, KC_AUDIO_VOL_DOWN, KC_AUDIO_VOL_UP, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_LEFT, KC_DOWN, KC_RIGHT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, ST_MACRO_2, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_RBRC, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, ST_MACRO_3, LALT(KC_UP), KC_F16, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, LALT(LCTL(KC_MINUS)), LALT(KC_DOWN), LCTL(LSFT(KC_MINUS)), KC_TRANSPARENT, KC_TRANSPARENT, KC_PAGE_UP, KC_PGDN, KC_TRANSPARENT, KC_TRANSPARENT, KC_BSPC, KC_TRANSPARENT,
    //                             KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT),
    // [2] = LAYOUT_ergodox_pretty(TO(0), KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, MS_WHLU, KC_TRANSPARENT, MS_UP, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, MS_LEFT, MS_DOWN, MS_RGHT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, MS_WHLD, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, LCTL(KC_GRAVE), KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, LCTL(KC_B), LCTL(KC_J), LALT(LCTL(KC_B)),
    //                             KC_TRANSPARENT, KC_TRANSPARENT, MS_BTN4, MS_BTN3, KC_TRANSPARENT, MS_BTN5, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, MS_BTN1, MS_BTN2),
};
// clang-format on

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case ST_MACRO_0:
            if (record->event.pressed) {
                SEND_STRING(SS_TAP(X_EQUAL) SS_DELAY(100) SS_LSFT(SS_TAP(X_DOT)));
            }
            break;
        case ST_MACRO_1:
            if (record->event.pressed) {
                SEND_STRING(SS_LSFT(SS_TAP(X_SCLN)) SS_DELAY(100) SS_LSFT(SS_TAP(X_SCLN)));
            }
            break;
        case ST_MACRO_2:
            if (record->event.pressed) {
                SEND_STRING(SS_LSFT(SS_TAP(X_1)) SS_DELAY(100) SS_TAP(X_EQUAL));
            }
            break;
        case ST_MACRO_3:
            if (record->event.pressed) {
                SEND_STRING(SS_TAP(X_MINUS) SS_DELAY(100) SS_LSFT(SS_TAP(X_DOT)));
            }
            break;
    }
    return true;
}

bool led_update_user(led_t led_state) {
    // stub any kb level behaviour
    return false;
}

const int LED_ON  = 0;
const int LED_OFF = 1;

// for my keyboard, rx is on the top.
static inline void ergodox_rx_led_off(void) {
    gpio_set_pin_output(B0);
    gpio_write_pin(B0, LED_OFF);
}

static inline void ergodox_rx_led_on(void) {
    gpio_set_pin_output(B0);
    gpio_write_pin(B0, LED_ON);
}

static inline void ergodox_tx_led_off(void) {
    gpio_set_pin_output(D5);
    gpio_write_pin(D5, LED_OFF);
}
static inline void ergodox_tx_led_on(void) {
    gpio_set_pin_output(D5);
    gpio_write_pin(D5, LED_ON);
}

// Runs constantly in the background, in a loop.
void matrix_scan_user(void) {
    ergodox_board_led_off();
    ergodox_right_led_1_off();
    ergodox_right_led_2_off();
    ergodox_right_led_3_off();
    ergodox_rx_led_off();
    ergodox_tx_led_off();

    switch (get_highest_layer(layer_state)) {
        case 0:
            break;
        case 1:
            ergodox_rx_led_on();
            break;
        case 2:
            ergodox_tx_led_on();
            break;
        default:
            // none
            break;
    }
};
