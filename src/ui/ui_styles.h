#pragma once

#include <lvgl.h>


/*
===============================================================================
GLOBAL UI STYLES
===============================================================================
*/

extern lv_style_t style_screen;

extern lv_style_t style_card;

extern lv_style_t style_card_pressed;

extern lv_style_t style_title;

extern lv_style_t style_subtitle;

extern lv_style_t style_clock;


/*
===============================================================================
INIT
===============================================================================
*/

void ui_styles_init();