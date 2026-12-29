// Keycode names used by Miryoku which have since been removed from QMK.
//
// Defined here, rather than renamed in place, so that the generated files in
// miryoku_babel/ stay identical to upstream Miryoku and merge cleanly.

#pragma once

// Mouse keys
#define KC_MS_U MS_UP
#define KC_MS_D MS_DOWN
#define KC_MS_L MS_LEFT
#define KC_MS_R MS_RGHT
#define KC_BTN1 MS_BTN1
#define KC_BTN2 MS_BTN2
#define KC_BTN3 MS_BTN3
#define KC_WH_U MS_WHLU
#define KC_WH_D MS_WHLD
#define KC_WH_L MS_WHLL
#define KC_WH_R MS_WHLR

// The RGB_* keycodes were split into separate RGB Matrix and underglow sets.
#if defined (RGB_MATRIX_ENABLE)
  #define RGB_TOG RM_TOGG
  #define RGB_MOD RM_NEXT
  #define RGB_HUI RM_HUEU
  #define RGB_SAI RM_SATU
  #define RGB_VAI RM_VALU
#else
  #define RGB_TOG UG_TOGG
  #define RGB_MOD UG_NEXT
  #define RGB_HUI UG_HUEU
  #define RGB_SAI UG_SATU
  #define RGB_VAI UG_VALU
#endif
