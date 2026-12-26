#include "ui_widgets.h"

#include "ui_styles.h"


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
)
{
    lv_obj_t* card =
        lv_btn_create(parent);

    lv_obj_remove_style_all(
        card
    );

    lv_obj_add_style(
        card,
        &style_card,
        0
    );

    lv_obj_add_style(
        card,
        &style_card_pressed,
        LV_STATE_PRESSED
    );

    lv_obj_set_size(
        card,
        w,
        h
    );

    lv_obj_set_pos(
        card,
        x,
        y
    );


/*
===============================================================================
EVENT
===============================================================================
*/

    if (event_cb != NULL)
    {
        lv_obj_add_event_cb(
            card,
            event_cb,
            LV_EVENT_CLICKED,
            NULL
        );
    }


/*
===============================================================================
LABEL
===============================================================================
*/

    lv_obj_t* label =
        lv_label_create(card);

    lv_obj_add_style(
        label,
        &style_title,
        0
    );

    lv_label_set_text(
        label,
        title
    );

    lv_obj_center(
        label
    );

    return card;
}


/*
===============================================================================
BACK BUTTON
===============================================================================
*/

lv_obj_t* ui_create_back_button(
    lv_obj_t* parent,
    lv_event_cb_t event_cb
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
        60,
        40
    );

    lv_obj_set_pos(
        btn,
        10,
        10
    );

    lv_obj_add_event_cb(
        btn,
        event_cb,
        LV_EVENT_CLICKED,
        NULL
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
        "<"
    );

    lv_obj_center(
        label
    );

    return btn;
}