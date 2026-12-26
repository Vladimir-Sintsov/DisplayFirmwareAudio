#pragma once

#include <lvgl.h>


/*
===============================================================================
SOURCE CARD
===============================================================================
*/

lv_obj_t* ui_create_source_card(
    lv_obj_t* parent,
    const char* title,
    int x,
    int y,
    int w,
    int h,
    lv_event_cb_t event_cb
);


/*
===============================================================================
BACK BUTTON
===============================================================================
*/

lv_obj_t* ui_create_back_button(
    lv_obj_t* parent,
    lv_event_cb_t event_cb
);