#include <pebble.h>
#pragma once

#define KEY_WEATHER_CODE 0
#define KEY_WEATHER_TEMP 1
#define KEY_JSREADY 2

#define KEY_TEMPERATURE_FORMAT 3
#define KEY_HOURS_MINUTES_SEPARATOR 4
#define KEY_DATE_FORMAT 5
#define KEY_TOP_ROW 6
#define KEY_BOTTOM_ROW 8
#define KEY_LIVE_STEPS 9
#define KEY_BLUETOOTH_ALERT 7
#define KEY_LANGUAGE 10
#define KEY_TEXT_COLOR 11
#define KEY_BG_COLOR 12
#define KEY_WEATHER_INTERVAL 14
#define KEY_BATTERY_COLOR 15
#define KEY_BLUETOOTH_COLOR 16
#define KEY_QUIET_TIME_ICON 17

#define BATTERY_COLOR_AUTO -1 /* battery line color follows charge level */
#define BLUETOOTH_COLOR_DEFAULT 0x00FFFF

#define WEATHER_INTERVAL_DEFAULT 60

#ifdef PBL_RECT
#define ICON_WIDTH 40
#define ICON_HEIGHT 20
#else
#define ICON_WIDTH 36
#define ICON_HEIGHT 18
#endif

// aplite firmware can't report Quiet Time
#ifndef PBL_PLATFORM_APLITE
#define QUIET_TIME_SUPPORTED
#endif

#define BLUETOOTH_ALERT_DISABLED 0
#define BLUETOOTH_ALERT_SILENT 1
#define BLUETOOTH_ALERT_WEAK 2
#define BLUETOOTH_ALERT_NORMAL 3
#define BLUETOOTH_ALERT_STRONG 4
#define BLUETOOTH_ALERT_DOUBLE 5

typedef enum {
  ROW_FULL_DOW = 0,
  ROW_FULL_DATE = 1,
  ROW_STEPS = 2,
  ROW_ABBR_DOW_DATE = 3,
  ROW_EMPTY = 4,
} RowDisplayMode;

#define STEP_ICON_GAP 8

// Quiet Time icon sits to the right of the time
#define QUIET_ICON_X PBL_IF_RECT_ELSE(PBL_IF_HEIGHT_168_ELSE(131, 177), 149)
#define QUIET_ICON_CENTER_Y 44 /* middle of the digits, from the top of the time frame */

#define ROW_TEXT_BUF_SIZE 48
#define ROW_DOW_ABBR_MAX 8   /* max UTF-8 bytes; Cyrillic abbrs are 2 chars = 4 bytes */
#define ROW_MONTH_ABBR_MAX 8 /* max UTF-8 bytes; Cyrillic months are 3 chars = 6 bytes */

// define macro comparing PBL_DISPLAY_HEIGHT with 168
#ifdef PBL_RECT
#if PBL_DISPLAY_HEIGHT == 168
  #define PBL_IF_HEIGHT_168_ELSE(expr_if_true, expr_if_false) (expr_if_true)
#else
  #define PBL_IF_HEIGHT_168_ELSE(expr_if_true, expr_if_false) (expr_if_false)
#endif
#else
#define PBL_IF_HEIGHT_168_ELSE(expr_if_true, expr_if_false) (expr_if_true)
#endif

// bluetooth vibe patterns
const VibePattern VIBE_PATTERN_WEAK = {
	.durations = (uint32_t[]){100},
	.num_segments = 1};

const VibePattern VIBE_PATTERN_NORMAL = {
	.durations = (uint32_t[]){300},
	.num_segments = 1};

const VibePattern VIBE_PATTERN_STRONG = {
	.durations = (uint32_t[]){500},
	.num_segments = 1};

const VibePattern VIBE_PATTERN_DOUBLE = {
	.durations = (uint32_t[]){500, 100, 500},
	.num_segments = 3};
