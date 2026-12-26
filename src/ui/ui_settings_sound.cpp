/*
===============================================================================
ui_settings_sound.cpp
-------------------------------------------------------------------------------

Sound settings screen.

5-band audio control:
- Усиление
- Высокие
- Средние
- Низкие
- Баланс

===============================================================================
*/
#include <Arduino.h>   

#include "ui_settings_sound.h"

#include "ui_styles.h"

#include "ui_widgets.h"

#include "ui_manager.h"

#include <lvgl.h>


/*
===============================================================================
SCREEN
===============================================================================
*/

lv_obj_t* settings_sound_screen;


/*
===============================================================================
SLIDERS
===============================================================================
*/

static lv_obj_t* slider_gain;

static lv_obj_t* slider_treble;

static lv_obj_t* slider_mid;

static lv_obj_t* slider_bass;

static lv_obj_t* slider_balance;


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
SLIDER EVENT
===============================================================================
*/

static void slider_event_cb(
    lv_event_t* e
)
{
    lv_obj_t* slider =
        lv_event_get_target(e);

    int value =
        lv_slider_get_value(slider);

    Serial.print("Slider value: ");

    Serial.println(value);
}


/*
===============================================================================
CREATE SLIDER
===============================================================================
*/

static lv_obj_t* create_slider(
    lv_obj_t* parent,
    const char* text,
    int x
)
{
/*
===============================================================================
CONTAINER
===============================================================================
*/

    lv_obj_t* cont =
        lv_obj_create(parent);

    lv_obj_remove_style_all(
        cont
    );

    lv_obj_set_size(
        cont,
        48,
        150
    );

    lv_obj_set_pos(
        cont,
        x,
        55
    );


/*
===============================================================================
SLIDER
===============================================================================
*/

    lv_obj_t* slider =
        lv_slider_create(cont);

    lv_slider_set_range(
        slider,
        0,
        100
    );

    lv_slider_set_value(
        slider,
        50,
        LV_ANIM_OFF
    );

    lv_obj_set_size(
        slider,
        12,
        100
    );

    lv_obj_center(
        slider
    );

    lv_obj_set_style_bg_color(
        slider,
        lv_color_hex(0x2A2A2A),
        LV_PART_MAIN
    );

    lv_obj_set_style_bg_color(
        slider,
        lv_color_hex(0x00D0FF),
        LV_PART_INDICATOR
    );

    lv_obj_set_style_bg_color(
        slider,
        lv_color_white(),
        LV_PART_KNOB
    );

    lv_obj_set_style_radius(
        slider,
        LV_RADIUS_CIRCLE,
        LV_PART_KNOB
    );

    lv_slider_set_mode(
        slider,
        LV_SLIDER_MODE_NORMAL
    );

    lv_obj_add_flag(
        slider,
        LV_OBJ_FLAG_SCROLL_ON_FOCUS
    );

    lv_obj_add_event_cb(
        slider,
        slider_event_cb,
        LV_EVENT_VALUE_CHANGED,
        NULL
    );

    lv_obj_set_style_pad_all(
        slider,
        6,
        LV_PART_KNOB
    );

    lv_obj_set_style_radius(
        slider,
        LV_RADIUS_CIRCLE,
        LV_PART_MAIN
    );

    lv_obj_set_style_radius(
        slider,
        LV_RADIUS_CIRCLE,
        LV_PART_INDICATOR
    );

    lv_obj_set_style_anim_time(
        slider,
        150,
        0
    );
    lv_obj_set_size(
    slider,
    20,
    140
    );



/*
===============================================================================
LABEL
===============================================================================
*/

    lv_obj_t* label =
        lv_label_create(cont);

    lv_obj_add_style(
        label,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        label,
        text
    );

    lv_obj_align(
        label,
        LV_ALIGN_BOTTOM_MID,
        0,
        0
    );

    return slider;
}


/*
===============================================================================
CREATE SCREEN
===============================================================================
*/

void ui_settings_sound_create()
{
/*
===============================================================================
SCREEN
===============================================================================
*/

    settings_sound_screen =
        lv_obj_create(NULL);

    lv_obj_remove_style_all(
        settings_sound_screen
    );

    lv_obj_add_style(
        settings_sound_screen,
        &style_screen,
        0
    );


/*
===============================================================================
BACK BUTTON
===============================================================================
*/

    ui_create_back_button(
        settings_sound_screen,
        back_event_cb
    );


/*
===============================================================================
TITLE
===============================================================================
*/

    lv_obj_t* title =
        lv_label_create(
            settings_sound_screen
        );

    lv_obj_add_style(
        title,
        &style_title,
        0
    );

    lv_label_set_text(
        title,
        "Звук"
    );

    lv_obj_align(
        title,
        LV_ALIGN_TOP_MID,
        0,
        15
    );


/*
===============================================================================
SLIDERS
===============================================================================
*/

    slider_gain =
        create_slider(
            settings_sound_screen,
            "УС",
            15
        );

    slider_treble =
        create_slider(
            settings_sound_screen,
            "ВЧ",
            72
        );

    slider_mid =
        create_slider(
            settings_sound_screen,
            "СЧ",
            129
        );

    slider_bass =
        create_slider(
            settings_sound_screen,
            "НЧ",
            186
        );

    slider_balance =
        create_slider(
            settings_sound_screen,
            "Бал",
            243
        );
}