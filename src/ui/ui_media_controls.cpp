#include "ui_media_controls.h"

#include "ui_styles.h"


/*
===============================================================================
CREATE BUTTON
===============================================================================
*/

static lv_obj_t* create_btn(
    lv_obj_t* parent,
    const char* text,
    int x
)
{
    lv_obj_t* btn =
        lv_btn_create(parent);

    lv_obj_remove_style_all(
        btn
    );

    lv_obj_add_style(
        btn,
        &style_card,
        0
    );

    lv_obj_add_style(
        btn,
        &style_card_pressed,
        LV_STATE_PRESSED
    );

    lv_obj_set_size(
        btn,
        55,
        55
    );

    lv_obj_set_pos(
        btn,
        x,
        0
    );


/*
===============================================================================
LABEL
===============================================================================
*/

    lv_obj_t* label =
        lv_label_create(btn);

    lv_obj_add_style(
        label,
        &style_title,
        0
    );

    lv_label_set_text(
        label,
        text
    );

    lv_obj_center(
        label
    );

    return btn;
}


/*
===============================================================================
CREATE CONTROLS
===============================================================================
*/

ui_media_controls_t ui_create_media_controls(
    lv_obj_t* parent,
    int y
)
{
    ui_media_controls_t controls;


/*
===============================================================================
CONTAINER
===============================================================================
*/

    controls.container =
        lv_obj_create(parent);

    lv_obj_remove_style_all(
        controls.container
    );

    lv_obj_set_size(
        controls.container,
        220,
        60
    );

    lv_obj_align(
        controls.container,
        LV_ALIGN_BOTTOM_MID,
        0,
        y
    );


/*
===============================================================================
BUTTONS
===============================================================================
*/

    controls.btn_prev =
        create_btn(
            controls.container,
            LV_SYMBOL_LEFT,
            0
        );

    controls.btn_play =
        create_btn(
            controls.container,
            LV_SYMBOL_PLAY,
            82
        );

    controls.btn_next =
        create_btn(
            controls.container,
            LV_SYMBOL_RIGHT,
            164
        );

    return controls;
}