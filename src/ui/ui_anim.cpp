#include "ui_anim.h"


/*
===============================================================================
ANIMATION CALLBACK
===============================================================================
*/

static void shadow_anim_cb(
    void* obj,
    int32_t value
)
{
    lv_obj_set_style_shadow_width(
        (lv_obj_t*)obj,
        value,
        0
    );
}


/*
===============================================================================
GLOW
===============================================================================
*/

void ui_anim_glow(
    lv_obj_t* obj
)
{
    lv_anim_t a;

    lv_anim_init(
        &a
    );

    lv_anim_set_var(
        &a,
        obj
    );

    lv_anim_set_values(
        &a,
        10,
        30
    );

    lv_anim_set_time(
        &a,
        1200
    );

    lv_anim_set_playback_time(
        &a,
        1200
    );

    lv_anim_set_repeat_count(
        &a,
        LV_ANIM_REPEAT_INFINITE
    );

    lv_anim_set_exec_cb(
        &a,
        shadow_anim_cb
    );

    lv_anim_start(
        &a
    );
}


/*
===============================================================================
FADE IN
===============================================================================
*/

void ui_anim_fade_in(
    lv_obj_t* obj,
    uint32_t time
)
{
    lv_obj_fade_in(
        obj,
        time,
        0
    );
}