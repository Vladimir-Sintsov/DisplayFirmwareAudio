/*
===============================================================================
ui_settings.cpp
-------------------------------------------------------------------------------

Settings screen.

===============================================================================
*/

#include "ui_settings.h"

#include "ui_styles.h"

#include "ui_widgets.h"

#include "ui_manager.h"


/*
===============================================================================
SCREEN
===============================================================================
*/

lv_obj_t* settings_screen;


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
        SCREEN_DASHBOARD
    );
}


/*
===============================================================================
SOUND EVENT
===============================================================================
*/

static void sound_event_cb(
    lv_event_t* e
)
{
    ui_show_screen(
        SCREEN_SETTINGS_SOUND
    );
}


/*
===============================================================================
DISPLAY EVENT
===============================================================================
*/

static void display_event_cb(
    lv_event_t* e
)
{
    ui_show_screen(
        SCREEN_SETTINGS_DISPLAY
    );
}


/*
===============================================================================
BT EVENT
===============================================================================
*/

static void bt_event_cb(
    lv_event_t* e
)
{
    ui_show_screen(
        SCREEN_SETTINGS_BT
    );
}


/*
===============================================================================
FM EVENT
===============================================================================
*/

static void fm_event_cb(
    lv_event_t* e
)
{
    ui_show_screen(
        SCREEN_SETTINGS_FM
    );
}


/*
===============================================================================
CREATE MENU ROW
===============================================================================
*/

static lv_obj_t* create_row(
    lv_obj_t* parent,
    const char* text,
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
LABEL
===============================================================================
*/

    lv_obj_t* label =
        lv_label_create(row);

    lv_obj_add_style(
        label,
        &style_title,
        0
    );

    lv_label_set_text(
        label,
        text
    );

    lv_obj_align(
        label,
        LV_ALIGN_LEFT_MID,
        15,
        0
    );


/*
===============================================================================
ARROW
===============================================================================
*/

    lv_obj_t* arrow =
        lv_label_create(row);

    lv_obj_add_style(
        arrow,
        &style_title,
        0
    );

    lv_label_set_text(
        arrow,
        ">"
    );

    lv_obj_align(
        arrow,
        LV_ALIGN_RIGHT_MID,
        -15,
        0
    );

    return row;
}


/*
===============================================================================
CREATE SETTINGS SCREEN
===============================================================================
*/

void ui_settings_create()
{
/*
===============================================================================
SCREEN
===============================================================================
*/

    settings_screen =
        lv_obj_create(NULL);

    lv_obj_remove_style_all(
        settings_screen
    );

    lv_obj_add_style(
        settings_screen,
        &style_screen,
        0
    );


/*
===============================================================================
BACK BUTTON
===============================================================================
*/

    ui_create_back_button(
        settings_screen,
        back_event_cb
    );


/*
===============================================================================
TITLE
===============================================================================
*/

    lv_obj_t* title =
        lv_label_create(
            settings_screen
        );

    lv_obj_add_style(
        title,
        &style_title,
        0
    );

    lv_label_set_text(
        title,
        "Настройки"
    );

    lv_obj_align(
        title,
        LV_ALIGN_TOP_MID,
        0,
        15
    );


/*
===============================================================================
SCROLL CONTAINER
===============================================================================
*/

    lv_obj_t* cont =
        lv_obj_create(
            settings_screen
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

    lv_obj_set_scroll_dir(
        cont,
        LV_DIR_VER
    );

    lv_obj_set_style_pad_row(
        cont,
        10,
        0
    );


/*
===============================================================================
SOUND
===============================================================================
*/

    lv_obj_t* sound_row =
        create_row(
            cont,
            "Звук",
            0
        );

    lv_obj_add_event_cb(
        sound_row,
        sound_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );


/*
===============================================================================
DISPLAY
===============================================================================
*/

    lv_obj_t* display_row =
        create_row(
            cont,
            "Дисплей",
            52
        );

    lv_obj_add_event_cb(
        display_row,
        display_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );


/*
===============================================================================
BLUETOOTH
===============================================================================
*/

    lv_obj_t* bt_row =
        create_row(
            cont,
            "Bluetooth",
            104
        );

    lv_obj_add_event_cb(
        bt_row,
        bt_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );


/*
===============================================================================
FM RADIO
===============================================================================
*/

    lv_obj_t* fm_row =
        create_row(
            cont,
            "FM Радио",
            156
        );

    lv_obj_add_event_cb(
        fm_row,
        fm_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );


/*
===============================================================================
SYSTEM
===============================================================================
*/

    create_row(
        cont,
        "Система",
        208
    );
}