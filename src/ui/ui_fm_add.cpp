/*
===============================================================================
ui_fm_add.cpp
-------------------------------------------------------------------------------

Add FM station screen.

===============================================================================
*/

#include "ui/ui_fm_add.h"

#include "ui/ui_settings_fm.h"

#include "ui/ui_styles.h"

#include "ui/ui_widgets.h"

#include "ui/ui_manager.h"

#include "fm_data/fm_data.h"

#include "storage/storage.h"

#include <lvgl.h>

#include <stdio.h>

#include <string.h>


/*
===============================================================================
SCREEN
===============================================================================
*/

lv_obj_t* fm_add_screen;


/*
===============================================================================
VALUES
===============================================================================
*/

static float new_frequency = 101.2f;

static char station_name[32] = "Новая станция";


/*
===============================================================================
LABELS
===============================================================================
*/

static lv_obj_t* freq_label;

static lv_obj_t* name_label;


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
        SCREEN_SETTINGS_FM
    );
}


/*
===============================================================================
FREQ EVENT
===============================================================================
*/

static void freq_event_cb(
    lv_event_t* e
)
{
    new_frequency += 0.1f;

    if (new_frequency > 108.0f)
    {
        new_frequency = 87.5f;
    }

    char buf[32];

    sprintf(
        buf,
        "%.1f",
        new_frequency
    );

    lv_label_set_text(
        freq_label,
        buf
    );
}


/*
===============================================================================
NAME EVENT
===============================================================================
*/

static void name_event_cb(
    lv_event_t* e
)
{
    static int index = 0;

    const char* names[] =
    {
        "Relax FM",
        "Авторадио",
        "Maximum",
        "DFM",
        "Energy"
    };

    index++;

    if (index > 4)
    {
        index = 0;
    }

    strcpy(
        station_name,
        names[index]
    );

    lv_label_set_text(
        name_label,
        station_name
    );
}


/*
===============================================================================
SAVE EVENT
===============================================================================
*/

static void save_event_cb(
    lv_event_t* e
)
{
    for (int i = 0; i < FM_MAX_STATIONS; i++)
    {
        if (!fm_stations[i].used)
        {
            fm_stations[i].frequency =
                new_frequency;

            strcpy(
                fm_stations[i].name,
                station_name
            );

            fm_stations[i].used =
                true;

            break;
        }
    }


/*
===============================================================================
SAVE TO NVS
===============================================================================
*/

    storage_save_fm();


/*
===============================================================================
REFRESH UI
===============================================================================
*/

    ui_settings_fm_refresh();


/*
===============================================================================
BACK
===============================================================================
*/

    ui_show_screen(
        SCREEN_SETTINGS_FM
    );
}


/*
===============================================================================
CREATE SCREEN
===============================================================================
*/

void ui_fm_add_create()
{
/*
===============================================================================
SCREEN
===============================================================================
*/

    fm_add_screen =
        lv_obj_create(NULL);

    lv_obj_remove_style_all(
        fm_add_screen
    );

    lv_obj_add_style(
        fm_add_screen,
        &style_screen,
        0
    );


/*
===============================================================================
BACK BUTTON
===============================================================================
*/

    ui_create_back_button(
        fm_add_screen,
        back_event_cb
    );


/*
===============================================================================
TITLE
===============================================================================
*/

    lv_obj_t* title =
        lv_label_create(
            fm_add_screen
        );

    lv_obj_add_style(
        title,
        &style_title,
        0
    );

    lv_label_set_text(
        title,
        "Новая станция"
    );

    lv_obj_align(
        title,
        LV_ALIGN_TOP_MID,
        0,
        15
    );


/*
===============================================================================
FREQUENCY TITLE
===============================================================================
*/

    lv_obj_t* freq_title =
        lv_label_create(
            fm_add_screen
        );

    lv_obj_add_style(
        freq_title,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        freq_title,
        "Частота"
    );

    lv_obj_align(
        freq_title,
        LV_ALIGN_TOP_LEFT,
        25,
        65
    );


/*
===============================================================================
FREQ BUTTON
===============================================================================
*/

    lv_obj_t* freq_btn =
        lv_btn_create(
            fm_add_screen
        );

    lv_obj_add_style(
        freq_btn,
        &style_card,
        0
    );

    lv_obj_set_size(
        freq_btn,
        270,
        45
    );

    lv_obj_align(
        freq_btn,
        LV_ALIGN_TOP_MID,
        0,
        90
    );

    lv_obj_add_event_cb(
        freq_btn,
        freq_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );

    freq_label =
        lv_label_create(
            freq_btn
        );

    lv_obj_add_style(
        freq_label,
        &style_title,
        0
    );

    lv_label_set_text(
        freq_label,
        "101.2"
    );

    lv_obj_center(
        freq_label
    );


/*
===============================================================================
NAME TITLE
===============================================================================
*/

    lv_obj_t* name_title =
        lv_label_create(
            fm_add_screen
        );

    lv_obj_add_style(
        name_title,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        name_title,
        "Название"
    );

    lv_obj_align(
        name_title,
        LV_ALIGN_TOP_LEFT,
        25,
        145
    );


/*
===============================================================================
NAME BUTTON
===============================================================================
*/

    lv_obj_t* name_btn =
        lv_btn_create(
            fm_add_screen
        );

    lv_obj_add_style(
        name_btn,
        &style_card,
        0
    );

    lv_obj_set_size(
        name_btn,
        270,
        45
    );

    lv_obj_align(
        name_btn,
        LV_ALIGN_TOP_MID,
        0,
        170
    );

    lv_obj_add_event_cb(
        name_btn,
        name_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );

    name_label =
        lv_label_create(
            name_btn
        );

    lv_obj_add_style(
        name_label,
        &style_title,
        0
    );

    lv_label_set_text(
        name_label,
        station_name
    );

    lv_obj_center(
        name_label
    );


/*
===============================================================================
SAVE BUTTON
===============================================================================
*/

    lv_obj_t* save_btn =
        lv_btn_create(
            fm_add_screen
        );

    lv_obj_add_style(
        save_btn,
        &style_card,
        0
    );

    lv_obj_set_size(
        save_btn,
        180,
        45
    );

    lv_obj_align(
        save_btn,
        LV_ALIGN_BOTTOM_MID,
        0,
        -15
    );

    lv_obj_add_event_cb(
        save_btn,
        save_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );

    lv_obj_t* save_label =
        lv_label_create(
            save_btn
        );

    lv_obj_add_style(
        save_label,
        &style_title,
        0
    );

    lv_label_set_text(
        save_label,
        "Сохранить"
    );

    lv_obj_center(
        save_label
    );
}