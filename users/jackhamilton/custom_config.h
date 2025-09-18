// Copyright 2022 Manna Harbour
// https://github.com/manna-harbour/miryoku

// This program is free software: you can redistribute it and/or modify it under the terms of the GNU General Public License as published by the Free Software Foundation, either version 2 of the License, or (at your option) any later version. This program is distributed in the hope that it will be useful, but WITHOUT ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the GNU General Public License for more details. You should have received a copy of the GNU General Public License along with this program. If not, see <http://www.gnu.org/licenses/>.

#pragma once

#define MIRYOKU_LAYER_BASE \
KC_0,              KC_1,              KC_2,              KC_3,              KC_4,              KC_5,              KC_6,              KC_7,              KC_8,              KC_9,              TD(U_TD_U_TAP),     TD(U_TD_U_TAP),\
LSFT_T(KC_TAB),    KC_Q,              KC_W,              KC_F,              KC_P,              KC_B,              KC_J,              KC_L,              KC_U,              KC_Y,              KC_QUOT,              U_NA,\
KC_TAB,            LGUI_T(KC_A),      LALT_T(KC_R),      LCTL_T(KC_S),      LSFT_T(KC_T),      KC_G,              KC_M,              LSFT_T(KC_N),      LCTL_T(KC_E),      LALT_T(KC_I),      LGUI_T(KC_O),         U_NA,\
KC_CAPS,           LT(U_BUTTON,KC_Z), ALGR_T(KC_X),      KC_C,              KC_D,              KC_V, U_NA, U_NA,  KC_K,              KC_H,              KC_COMM,           ALGR_T(KC_DOT),    LT(U_BUTTON,KC_SLSH), U_NA,\
LT(U_MEDIA,KC_ESC),LT(U_NAV,KC_SPC),  KC_LSFT,           LT(U_SYM,KC_ENT),  LT(U_NUM,KC_BSPC), LT(U_FUN,KC_DEL)

#define MIRYOKU_LAYER_EXTRA \
KC_0,              KC_1,              KC_2,              KC_3,              KC_4,              KC_5,              KC_6,              KC_7,              KC_8,              KC_9,              U_NA,                 U_NA,\
LSFT_T(KC_TAB),    KC_Q,              KC_W,              KC_E,              KC_R,              KC_T,              KC_Y,              KC_U,              KC_I,              KC_O,              KC_P,                 U_NA,\
KC_TAB,            LGUI_T(KC_A),      LALT_T(KC_S),      LCTL_T(KC_D),      LSFT_T(KC_F),      KC_G,              KC_H,              LSFT_T(KC_J),      LCTL_T(KC_K),      LALT_T(KC_L),      LGUI_T(KC_QUOT),      U_NA,\
KC_CAPS,           LT(U_BUTTON,KC_Z), ALGR_T(KC_X),      KC_C,              KC_V,              KC_B, U_NA, U_NA,  KC_N,              KC_M,              KC_COMM,           ALGR_T(KC_DOT),    LT(U_BUTTON,KC_SLSH), U_NA,\
LT(U_MEDIA,KC_ESC),LT(U_NAV,KC_SPC),  KC_LSFT,           LT(U_SYM,KC_ENT),  LT(U_NUM,KC_BSPC), LT(U_FUN,KC_DEL)

#define MIRYOKU_LAYER_TAP \
KC_0,              KC_1,              KC_2,              KC_3,              KC_4,              KC_5,              KC_6,              KC_7,              KC_8,              KC_9,              TD(U_TD_U_BASE),      TD(U_TD_U_BASE),\
KC_LSFT,           KC_Q,              KC_W,              KC_E,              KC_R,              KC_T,              KC_Y,              KC_U,              KC_I,              KC_O,              KC_P,                 U_NA,\
KC_TAB,            KC_A,              KC_S,              KC_D,              KC_F,              KC_G,              KC_H,              KC_J,              KC_K,              KC_L,              KC_QUOT,              U_NA,\
KC_LCTL,           KC_Z,              KC_X,              KC_C,              KC_V,              KC_B, U_NA, U_NA,  KC_N,              KC_M,              KC_COMM,           KC_DOT,            KC_SLSH,              U_NA,\
KC_ESC,            KC_SPC,            KC_LSFT,           KC_ENT,            LT(U_NUM,KC_BSPC), LT(U_FUN,KC_DEL)

#define MIRYOKU_LAYER_BUTTON \
KC_0,              KC_1,              KC_2,              KC_3,              KC_4,              KC_5,              KC_6,              KC_7,              KC_8,              KC_9,              U_NA,                 U_NA,\
LSFT_T(KC_TAB),    U_NA,              U_CUT,             U_CPY,             U_PST,             U_RDO,             U_RDO,             U_PST,             U_CPY,             U_CUT,             U_NA,                 U_NA,\
KC_TAB,            KC_LGUI,           KC_LALT,           KC_LCTL,           KC_LSFT,           U_NU,              U_NU,              KC_LSFT,           KC_LCTL,           KC_LALT,           KC_LGUI,              U_NA,\
KC_CAPS,           U_NA,              U_CUT,             U_CPY,             U_PST,             U_RDO,  U_NA, U_NA,U_RDO,             U_PST,             U_CPY,             U_CUT,             U_NA,                 U_NA,\
KC_BTN3,           KC_BTN1,           KC_BTN2,           KC_BTN2,           KC_BTN1,           KC_BTN3

#define MIRYOKU_LAYER_NAV \
KC_0,              KC_1,              KC_2,              KC_3,              KC_4,              KC_5,              KC_6,              KC_7,              KC_8,              KC_9,              U_NA,                 U_NA,\
LSFT_T(KC_TAB),    TD(U_TD_BOOT),     TD(U_TD_U_TAP),    TD(U_TD_U_EXTRA),  TD(U_TD_U_BASE),   U_NA,              U_RDO,             U_PST,             U_CPY,             U_CUT,             U_UND,                U_NA,\
KC_TAB,            KC_LGUI,           KC_LALT,           KC_LCTL,           KC_LSFT,           U_NA,              KC_LEFT,           KC_DOWN,           KC_UP,             KC_RGHT,           CW_TOGG,              U_NA,\
KC_CAPS,           U_NA,              KC_ALGR,           TD(U_TD_U_NUM),    TD(U_TD_U_NAV),    U_NA, U_NA, U_NA,  KC_HOME,           KC_PGDN,           KC_PGUP,           KC_MS_D,           KC_BTN1,               U_NA,\
U_NA,              U_NA,              U_NA,              KC_ENT,            KC_BSPC,           KC_DEL

#define MIRYOKU_LAYER_MEDIA \
KC_0,              KC_1,              KC_2,              KC_3,              KC_4,              KC_5,              KC_6,              KC_7,              KC_8,              KC_9,              U_NA,                 U_NA,\
LSFT_T(KC_TAB),    TD(U_TD_BOOT),     TD(U_TD_U_TAP),    TD(U_TD_U_EXTRA),  TD(U_TD_U_BASE),   U_NA,              RGB_MOD,           RGB_HUI,           RGB_SAI,           RGB_VAI,           RGB_TOG,              U_NA,\
KC_TAB,            KC_LGUI,           KC_LALT,           KC_LCTL,           KC_LSFT,           U_NA,              KC_MPRV,           KC_VOLD,           KC_VOLU,           KC_MNXT,           U_NU,                 U_NA,\
KC_CAPS,           U_NA,              KC_ALGR,           TD(U_TD_U_FUN),    TD(U_TD_U_MEDIA),  U_NA, U_NA, U_NA,  U_NU,              U_NU,              U_NU,              U_NU,              OU_AUTO,              U_NA,\
U_NA,              U_NA,              U_NA,              KC_MSTP,           KC_MPLY,           KC_MUTE

#define MIRYOKU_LAYER_NUM \
KC_0,              KC_1,              KC_2,              KC_3,              KC_4,              KC_5,              KC_6,              KC_7,              KC_8,              KC_9,              U_NA,                 U_NA,\
LSFT_T(KC_TAB),    KC_LBRC,           KC_7,              KC_8,              KC_9,              KC_RBRC,           U_NA,              TD(U_TD_U_BASE),   TD(U_TD_U_EXTRA),  TD(U_TD_U_TAP),    TD(U_TD_BOOT),    U_NA,\
KC_TAB,            KC_SCLN,           KC_4,              KC_5,              KC_6,              KC_EQL,            U_NA,              KC_LSFT,           KC_LCTL,           KC_LALT,           KC_LGUI,          U_NA,\
KC_CAPS,           KC_GRV,            KC_1,              KC_2,              KC_3,              KC_BSLS,U_NA, U_NA,U_NA,              TD(U_TD_U_NUM),    TD(U_TD_U_NAV),    KC_ALGR,           U_NA,             U_NA,\
KC_DOT,            KC_0,              KC_MINS,           KC_0,              KC_MINS,           U_NA

#define MIRYOKU_LAYER_SYM \
KC_0,              KC_1,              KC_2,              KC_3,              KC_4,              KC_5,              KC_6,              KC_7,              KC_8,              KC_9,              U_NA,                 U_NA,\
LSFT_T(KC_TAB),    KC_LCBR,           KC_AMPR,           KC_ASTR,           KC_LPRN,           KC_RCBR,           U_NA,              TD(U_TD_U_BASE),   TD(U_TD_U_EXTRA),  TD(U_TD_U_TAP),    TD(U_TD_BOOT),        U_NA,\
KC_TAB,            KC_COLN,           KC_CIRC,           KC_PERC,           KC_DLR,            KC_PLUS,           U_NA,              KC_LSFT,           KC_LCTL,           KC_LALT,           KC_LGUI,              U_NA,\
KC_CAPS,           KC_TILD,           KC_EXLM,           KC_AT,             KC_HASH,           KC_PIPE, U_NA, U_NA, U_NA,            TD(U_TD_U_SYM),    U_NA, /* TD(U_TD_U_MOUSE), */  KC_ALGR,           U_NA,     U_NA,\
KC_LPRN,           KC_RPRN,           KC_UNDS,           U_NA,              U_NA,              U_NA

#define MIRYOKU_LAYER_FUN \
KC_0,              KC_1,              KC_2,              KC_3,              KC_4,              KC_5,              KC_6,              KC_7,              KC_8,              KC_9,              U_NA,                 U_NA,\
LSFT_T(KC_TAB),    KC_F12,            KC_F7,             KC_F8,             KC_F9,             KC_PSCR,           U_NA,              TD(U_TD_U_BASE),   TD(U_TD_U_EXTRA),  TD(U_TD_U_TAP),    TD(U_TD_BOOT),    U_NA,\
KC_TAB,            KC_F11,            KC_F4,             KC_F5,             KC_F6,             KC_SCRL,           U_NA,              KC_LSFT,           KC_LCTL,           KC_LALT,           KC_LGUI,          U_NA,\
KC_CAPS,           KC_F10,            KC_F1,             KC_F2,             KC_F3,             KC_PAUS,U_NA, U_NA,U_NA,              TD(U_TD_U_FUN),    TD(U_TD_U_MEDIA),  KC_ALGR,           U_NA,             U_NA,\
KC_APP,            KC_SPC,            KC_TAB,            U_NA,              U_NA,              U_NA
