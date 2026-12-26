/*
===============================================================================
ui_settings_display.cpp
-------------------------------------------------------------------------------

Display settings screen.

===============================================================================
*/

#include "ui_settings_display.h"

#include "ui_styles.h"

#include "ui_widgets.h"

#include "ui_manager.h"

#include <lvgl.h>

#include <stdio.h>


/*
===============================================================================
SCREEN
===============================================================================
*/

lv_obj_t* settings_display_screen;


/*
===============================================================================
VALUES
===============================================================================
*/

static int brightness_value = 80;

static int timeout_index = 1;

static bool dark_theme = true;


/*
===============================================================================
LABELS
===============================================================================
*/

static lv_obj_t* brightness_label;

static lv_obj_t* timeout_label;

static lv_obj_t* theme_label;


/*
===============================================================================
TIMEOUT OPTIONS
===============================================================================
*/

static const char* timeout_values[] =
{
    "15 сек",
    "30 сек",
    "1 мин",
    "5 мин",
    "Никогда"
};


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
BRIGHTNESS EVENT
===============================================================================
*/

static void brightness_event_cb(
    lv_event_t* e
)
{
    lv_obj_t* slider =
        lv_event_get_target(e);

    brightness_value =
        lv_slider_get_value(slider);

    char buf[16];

    sprintf(
        buf,
        "%d%%",
        brightness_value
    );

    lv_label_set_text(
        brightness_label,
        buf
    );
}


/*
===============================================================================
TIMEOUT EVENT
===============================================================================
*/

static void timeout_event_cb(
    lv_event_t* e
)
{
    timeout_index++;

    if (timeout_index > 4)
    {
        timeout_index = 0;
    }

    lv_label_set_text(
        timeout_label,
        timeout_values[timeout_index]
    );
}


/*
===============================================================================
THEME EVENT
===============================================================================
*/

static void theme_event_cb(
    lv_event_t* e
)
{
    dark_theme =
        !dark_theme;

    if (dark_theme)
    {
        lv_label_set_text(
            theme_label,
            "Тёмная"
        );
    }
    else
    {
        lv_label_set_text(
            theme_label,
            "Светлая"
        );
    }
}


/*
===============================================================================
CREATE SCREEN
===============================================================================
*/

void ui_settings_display_create()
{
/*
===============================================================================
SCREEN
===============================================================================
*/

    settings_display_screen =
        lv_obj_create(NULL);

    lv_obj_remove_style_all(
        settings_display_screen
    );

    lv_obj_add_style(
        settings_display_screen,
        &style_screen,
        0
    );


/*
===============================================================================
BACK BUTTON
===============================================================================
*/

    ui_create_back_button(
        settings_display_screen,
        back_event_cb
    );


/*
===============================================================================
TITLE
===============================================================================
*/

    lv_obj_t* title =
        lv_label_create(
            settings_display_screen
        );

    lv_obj_add_style(
        title,
        &style_title,
        0
    );

    lv_label_set_text(
        title,
        "Дисплей"
    );

    lv_obj_align(
        title,
        LV_ALIGN_TOP_MID,
        0,
        15
    );


/*
===============================================================================
BRIGHTNESS TITLE
===============================================================================
*/

    lv_obj_t* bright_title =
        lv_label_create(
            settings_display_screen
        );

    lv_obj_add_style(
        bright_title,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        bright_title,
        "Яркость"
    );

    lv_obj_align(
        bright_title,
        LV_ALIGN_TOP_MID,
        0,
        60
    );


/*
===============================================================================
BRIGHTNESS SLIDER
===============================================================================
*/

    lv_obj_t* slider =
        lv_slider_create(
            settings_display_screen
        );

    lv_slider_set_range(
        slider,
        0,
        100
    );

    lv_slider_set_value(
        slider,
        brightness_value,
        LV_ANIM_OFF
    );

    lv_obj_set_size(
        slider,
        220,
        8
    );

    lv_obj_align(
        slider,
        LV_ALIGN_TOP_MID,
        0,
        95
    );

    lv_obj_add_event_cb(
        slider,
        brightness_event_cb,
        LV_EVENT_VALUE_CHANGED,
        NULL
    );


/*
===============================================================================
BRIGHTNESS VALUE
===============================================================================
*/

    brightness_label =
        lv_label_create(
            settings_display_screen
        );

    lv_obj_add_style(
        brightness_label,
        &style_title,
        0
    );

    lv_label_set_text(
        brightness_label,
        "80%"
    );

    lv_obj_align(
        brightness_label,
        LV_ALIGN_TOP_MID,
        0,
        115
    );


/*
===============================================================================
TIMEOUT ROW
===============================================================================
*/

    lv_obj_t* timeout_btn =
        lv_btn_create(
            settings_display_screen
        );

    lv_obj_add_style(
        timeout_btn,
        &style_card,
        0
    );

    lv_obj_set_size(
        timeout_btn,
        280,
        40
    );

    lv_obj_align(
        timeout_btn,
        LV_ALIGN_BOTTOM_MID,
        0,
        -60
    );

    lv_obj_add_event_cb(
        timeout_btn,
        timeout_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );


/*
===============================================================================
TIMEOUT TEXT
===============================================================================
*/

    lv_obj_t* timeout_text =
        lv_label_create(
            timeout_btn
        );

    lv_obj_add_style(
        timeout_text,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        timeout_text,
        "Таймаут"
    );

    lv_obj_align(
        timeout_text,
        LV_ALIGN_LEFT_MID,
        15,
        0
    );

    timeout_label =
        lv_label_create(
            timeout_btn
        );

    lv_obj_add_style(
        timeout_label,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        timeout_label,
        timeout_values[timeout_index]
    );

    lv_obj_align(
        timeout_label,
        LV_ALIGN_RIGHT_MID,
        -15,
        0
    );


/*
===============================================================================
THEME ROW
===============================================================================
*/

    lv_obj_t* theme_btn =
        lv_btn_create(
            settings_display_screen
        );

    lv_obj_add_style(
        theme_btn,
        &style_card,
        0
    );

    lv_obj_set_size(
        theme_btn,
        280,
        40
    );

    lv_obj_align(
        theme_btn,
        LV_ALIGN_BOTTOM_MID,
        0,
        -10
    );

    lv_obj_add_event_cb(
        theme_btn,
        theme_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );


/*
===============================================================================
THEME TEXT
===============================================================================
*/

    lv_obj_t* theme_text =
        lv_label_create(
            theme_btn
        );

    lv_obj_add_style(
        theme_text,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        theme_text,
        "Тема"
    );

    lv_obj_align(
        theme_text,
        LV_ALIGN_LEFT_MID,
        15,
        0
    );

    theme_label =
        lv_label_create(
            theme_btn
        );

    lv_obj_add_style(
        theme_label,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        theme_label,
        "Тёмная"
    );

    lv_obj_align(
        theme_label,
        LV_ALIGN_RIGHT_MID,
        -15,
        0
    );
}