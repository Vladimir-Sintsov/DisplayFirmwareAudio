/*
===============================================================================
ui_settings_bt.cpp
-------------------------------------------------------------------------------

Bluetooth settings screen.

===============================================================================
*/

#include "ui_settings_bt.h"

#include "ui_styles.h"

#include "ui_widgets.h"

#include "ui_manager.h"

#include <lvgl.h>


/*
===============================================================================
SCREEN
===============================================================================
*/

lv_obj_t* settings_bt_screen;


/*
===============================================================================
VALUES
===============================================================================
*/

static bool bt_visible = true;

static lv_obj_t* visible_label;


/*
===============================================================================
BACK EVENT
===============================================================================
*/

static void back_event_cb(
    lv_event_t* e
)
{
    ui_show_screen(
        SCREEN_SETTINGS
    );
}


/*
===============================================================================
VISIBILITY EVENT
===============================================================================
*/

static void visibility_event_cb(
    lv_event_t* e
)
{
    bt_visible =
        !bt_visible;

    if (bt_visible)
    {
        lv_label_set_text(
            visible_label,
            "ВКЛ"
        );
    }
    else
    {
        lv_label_set_text(
            visible_label,
            "ВЫКЛ"
        );
    }
}


/*
===============================================================================
CREATE ROW
===============================================================================
*/

static lv_obj_t* create_row(
    lv_obj_t* parent,
    const char* left,
    const char* right,
    int y
)
{
    lv_obj_t* row =
        lv_btn_create(parent);

    lv_obj_remove_style_all(
        row
    );

    lv_obj_add_style(
        row,
        &style_card,
        0
    );

    lv_obj_add_style(
        row,
        &style_card_pressed,
        LV_STATE_PRESSED
    );

    lv_obj_set_size(
        row,
        280,
        42
    );

    lv_obj_set_pos(
        row,
        0,
        y
    );


/*
===============================================================================
LEFT LABEL
===============================================================================
*/

    lv_obj_t* left_label =
        lv_label_create(row);

    lv_obj_add_style(
        left_label,
        &style_title,
        0
    );

    lv_label_set_text(
        left_label,
        left
    );

    lv_obj_align(
        left_label,
        LV_ALIGN_LEFT_MID,
        15,
        0
    );


/*
===============================================================================
RIGHT LABEL
===============================================================================
*/

    lv_obj_t* right_label =
        lv_label_create(row);

    lv_obj_add_style(
        right_label,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        right_label,
        right
    );

    lv_obj_align(
        right_label,
        LV_ALIGN_RIGHT_MID,
        -15,
        0
    );

    return row;
}


/*
===============================================================================
CREATE SCREEN
===============================================================================
*/

void ui_settings_bt_create()
{
/*
===============================================================================
SCREEN
===============================================================================
*/

    settings_bt_screen =
        lv_obj_create(NULL);

    lv_obj_remove_style_all(
        settings_bt_screen
    );

    lv_obj_add_style(
        settings_bt_screen,
        &style_screen,
        0
    );


/*
===============================================================================
BACK BUTTON
===============================================================================
*/

    ui_create_back_button(
        settings_bt_screen,
        back_event_cb
    );


/*
===============================================================================
TITLE
===============================================================================
*/

    lv_obj_t* title =
        lv_label_create(
            settings_bt_screen
        );

    lv_obj_add_style(
        title,
        &style_title,
        0
    );

    lv_label_set_text(
        title,
        "Bluetooth"
    );

    lv_obj_align(
        title,
        LV_ALIGN_TOP_MID,
        0,
        15
    );


/*
===============================================================================
CONTAINER
===============================================================================
*/

    lv_obj_t* cont =
        lv_obj_create(
            settings_bt_screen
        );

    lv_obj_remove_style_all(
        cont
    );

    lv_obj_set_size(
        cont,
        300,
        170
    );

    lv_obj_align(
        cont,
        LV_ALIGN_BOTTOM_MID,
        0,
        -10
    );


/*
===============================================================================
VISIBILITY
===============================================================================
*/

    lv_obj_t* visible_row =
        create_row(
            cont,
            "Видимость",
            "ВКЛ",
            0
        );

    visible_label =
        lv_obj_get_child(
            visible_row,
            1
        );

    lv_obj_add_event_cb(
        visible_row,
        visibility_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );


/*
===============================================================================
DEVICE NAME
===============================================================================
*/

    create_row(
        cont,
        "Имя устройства",
        "AudioRX",
        52
    );


/*
===============================================================================
CONNECTED DEVICES
===============================================================================
*/

    create_row(
        cont,
        "Устройства",
        ">",
        104
    );


/*
===============================================================================
CLEAR LIST
===============================================================================
*/

    create_row(
        cont,
        "Очистить список",
        ">",
        156
    );
}