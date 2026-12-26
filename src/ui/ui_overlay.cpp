#include "ui_overlay.h"

#include "ui_styles.h"

#include <stdio.h>


/*
===============================================================================
OBJECTS
===============================================================================
*/

static lv_obj_t* overlay;

static lv_obj_t* volume_label;

static lv_obj_t* volume_bar;

static lv_timer_t* hide_timer;


/*
===============================================================================
HIDE TIMER
===============================================================================
*/

static void hide_timer_cb(
    lv_timer_t* timer
)
{
    lv_obj_add_flag(
        overlay,
        LV_OBJ_FLAG_HIDDEN
    );
}


/*
===============================================================================
INIT
===============================================================================
*/

void ui_overlay_init()
{
/*
===============================================================================
CONTAINER
===============================================================================
*/

    overlay =
        lv_obj_create(
            lv_layer_top()
        );

    lv_obj_remove_style_all(
        overlay
    );

    lv_obj_add_style(
        overlay,
        &style_card,
        0
    );

    lv_obj_set_size(
        overlay,
        220,
        100
    );

    lv_obj_center(
        overlay
    );

    lv_obj_add_flag(
        overlay,
        LV_OBJ_FLAG_HIDDEN
    );


/*
===============================================================================
TITLE
===============================================================================
*/

    lv_obj_t* title =
        lv_label_create(
            overlay
        );

    lv_obj_add_style(
        title,
        &style_title,
        0
    );

    lv_label_set_text(
        title,
        "Volume"
    );

    lv_obj_align(
        title,
        LV_ALIGN_TOP_MID,
        0,
        10
    );


/*
===============================================================================
BAR
===============================================================================
*/

    volume_bar =
        lv_bar_create(
            overlay
        );

    lv_obj_set_size(
        volume_bar,
        170,
        12
    );

    lv_obj_align(
        volume_bar,
        LV_ALIGN_CENTER,
        0,
        10
    );

    lv_bar_set_range(
        volume_bar,
        0,
        100
    );


/*
===============================================================================
LABEL
===============================================================================
*/

    volume_label =
        lv_label_create(
            overlay
        );

    lv_obj_add_style(
        volume_label,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        volume_label,
        "0"
    );

    lv_obj_align(
        volume_label,
        LV_ALIGN_BOTTOM_MID,
        0,
        -10
    );


/*
===============================================================================
TIMER
===============================================================================
*/

    hide_timer =
        lv_timer_create(
            hide_timer_cb,
            2000,
            NULL
        );

    lv_timer_pause(
        hide_timer
    );
}


/*
===============================================================================
SHOW VOLUME
===============================================================================
*/

void ui_overlay_show_volume(
    int volume
)
{
    char buf[16];

    sprintf(
        buf,
        "%d",
        volume
    );


/*
===============================================================================
UPDATE
===============================================================================
*/

    lv_label_set_text(
        volume_label,
        buf
    );

    lv_bar_set_value(
        volume_bar,
        volume,
        LV_ANIM_ON
    );


/*
===============================================================================
SHOW
===============================================================================
*/

    lv_obj_clear_flag(
        overlay,
        LV_OBJ_FLAG_HIDDEN
    );

    lv_obj_fade_in(
        overlay,
        200,
        0
    );


/*
===============================================================================
RESET TIMER
===============================================================================
*/

    lv_timer_resume(
        hide_timer
    );

    lv_timer_reset(
        hide_timer
    );
}