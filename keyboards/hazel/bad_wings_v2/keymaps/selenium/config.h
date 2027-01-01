// QMK requires this file to be named config.h.
// User options are in options.h — edit that file to customize your keymap.

#pragma once
#include "options.h"

/******************************************************************************
 * QMK-specific settings (usually no need to change below)
 ******************************************************************************/

#define ONEDEADKEY_LAYOUT_split_3x5_3
/* NOTE: This line gets automatically filled in by the generator, but the
 * underlying layout may not yet exist, and keyboard specific layout may have
 * other variants you might want to check out.
 */

// Mac modifier swap
#ifdef MACOS
#    define MAC_MODIFIERS
#endif

// Timing defaults and QMK mapping
#ifndef HRM_TAPPING_TERM
#    define HRM_TAPPING_TERM 300
#endif

#ifndef SHORT_TAPPING_TERM
#    define SHORT_TAPPING_TERM 150
#endif
// Overrides any board-level TAPPING_TERM.
#undef TAPPING_TERM
#define TAPPING_TERM SHORT_TAPPING_TERM

#ifndef QUICK_TAP
#    define QUICK_TAP 200
#endif
// QMK's action_tapping.h unconditionally sets QUICK_TAP_TERM = TAPPING_TERM
// unless QUICK_TAP_TERM_PER_KEY is defined. We use that to set our own value.
#define QUICK_TAP_TERM_PER_KEY

// QMK per-key hold-tap settings
#define HOLD_ON_OTHER_KEY_PRESS_PER_KEY
#define TAPPING_TERM_PER_KEY

// Cirque trackpad
#define CIRQUE_PINNACLE_TAP_ENABLE
#define CIRQUE_PINNACLE_TAPPING_TERM 120
#define CIRQUE_PINNACLE_POSITION_MODE CIRQUE_PINNACLE_ABSOLUTE_MODE
#define POINTING_DEVICE_GESTURES_SCROLL_ENABLE
#define POINTING_DEVICE_GESTURES_CURSOR_GLIDE_ENABLE
#define POINTING_DEVICE_AUTO_MOUSE_ENABLE
#define AUTO_MOUSE_TIME 1000
