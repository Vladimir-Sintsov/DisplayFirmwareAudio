#pragma once

#include <lvgl.h>


/*
===============================================================================
MEDIA CONTROLS
===============================================================================
*/

typedef struct
{
    lv_obj_t* container;

    lv_obj_t* btn_prev;

    lv_obj_t* btn_play;

    lv_obj_t* btn_next;

} ui_media_controls_t;


/*
===============================================================================
CREATE
===============================================================================
*/

ui_media_controls_t ui_create_media_controls(
    lv_obj_t* parent,
    int y
);