/*
===============================================================================
ui_settings_fm.cpp
-------------------------------------------------------------------------------

FM stations manager.

===============================================================================
*/
#include <Arduino.h>
#include "ui/ui_settings_fm.h"

#include "ui/ui_styles.h"
#include "ui/ui_widgets.h"

#include "ui/ui_manager.h"

#include "ui/ui_fm_add.h"
#include "ui/ui_fm_edit.h"

#include "fm_data/fm_data.h"

#include <lvgl.h>

#include <stdio.h>
#include <string.h>
#include "storage/storage.h"

/*
===============================================================================
SCREEN
===============================================================================
*/

lv_obj_t* settings_fm_screen;


/*
===============================================================================
LIST CONTAINER
===============================================================================
*/

static lv_obj_t* station_list;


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
AUTOSCAN EVENT
===============================================================================
*/

static void autoscan_event_cb(
    lv_event_t* e
)
{
/*
===============================================================================
CLEAR
===============================================================================
*/

    for (int i = 0; i < FM_MAX_STATIONS; i++)
    {
        fm_stations[i].used =
            false;
    }


/*
===============================================================================
FAKE STATIONS
===============================================================================
*/

    fm_stations[0].frequency =
        101.2;

    strcpy(
        fm_stations[0].name,
        "Europa Plus"
    );

    fm_stations[0].used =
        true;


    fm_stations[1].frequency =
        103.7;

    strcpy(
        fm_stations[1].name,
        "Avtoradio"
    );

    fm_stations[1].used =
        true;


    fm_stations[2].frequency =
        87.5;

    strcpy(
        fm_stations[2].name,
        "Relax FM"
    );

    fm_stations[2].used =
        true;


    fm_stations[3].frequency =
        99.1;

    strcpy(
        fm_stations[3].name,
        "Maximum"
    );

    fm_stations[3].used =
        true;


/*
===============================================================================
SAVE
===============================================================================
*/

    storage_save_fm();


/*
===============================================================================
REFRESH UI
===============================================================================
*/

    ui_settings_fm_refresh();
}


/*
===============================================================================
ADD EVENT
===============================================================================
*/

static void add_event_cb(
    lv_event_t* e
)
{
    ui_show_screen(
        SCREEN_FM_ADD
    );
}


/*
===============================================================================
STATION EVENT
===============================================================================
*/

static void station_event_cb(
    lv_event_t* e
)
{
    int index =
        (int)lv_event_get_user_data(e);

    ui_fm_edit_load_station(
        index
    );

    ui_show_screen(
        SCREEN_FM_EDIT
    );
}


/*
===============================================================================
CREATE STATION ROW
===============================================================================
*/

static void create_station_row(
    lv_obj_t* parent,
    fm_station_t* station,
    int index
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
        40
    );

    lv_obj_add_event_cb(
        row,
        station_event_cb,
        LV_EVENT_CLICKED,
        (void*)index
    );


/*
===============================================================================
TEXT
===============================================================================
*/

    char buf[64];

    sprintf(
        buf,
        "%.1f   %s",
        station->frequency,
        station->name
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
        &style_subtitle,
        0
    );

    lv_label_set_text(
        label,
        buf
    );

    lv_obj_align(
        label,
        LV_ALIGN_LEFT_MID,
        15,
        0
    );
}


/*
===============================================================================
REFRESH
===============================================================================
*/

void ui_settings_fm_refresh()
{
/*
===============================================================================
CLEAR OLD
===============================================================================
*/

    lv_obj_clean(
        station_list
    );


/*
===============================================================================
EMPTY LIST
===============================================================================
*/

    bool empty = true;

    for (int i = 0; i < FM_MAX_STATIONS; i++)
    {
        if (fm_stations[i].used)
        {
            empty = false;
            break;
        }
    }


/*
===============================================================================
EMPTY MESSAGE
===============================================================================
*/

    if (empty)
    {
        lv_obj_t* label =
            lv_label_create(
                station_list
            );

        lv_obj_add_style(
            label,
            &style_subtitle,
            0
        );

        lv_label_set_text(
            label,
            "Список станций пуст"
        );

        return;
    }


/*
===============================================================================
CREATE STATIONS
===============================================================================
*/

    for (int i = 0; i < FM_MAX_STATIONS; i++)
    {
        if (fm_stations[i].used)
        {
            create_station_row(
                station_list,
                &fm_stations[i],
                i
            );
        }
    }
}


/*
===============================================================================
CREATE SCREEN
===============================================================================
*/

void ui_settings_fm_create()
{
/*
===============================================================================
SCREEN
===============================================================================
*/

    settings_fm_screen =
        lv_obj_create(NULL);

    lv_obj_remove_style_all(
        settings_fm_screen
    );

    lv_obj_add_style(
        settings_fm_screen,
        &style_screen,
        0
    );


/*
===============================================================================
BACK BUTTON
===============================================================================
*/

    ui_create_back_button(
        settings_fm_screen,
        back_event_cb
    );


/*
===============================================================================
TITLE
===============================================================================
*/

    lv_obj_t* title =
        lv_label_create(
            settings_fm_screen
        );

    lv_obj_add_style(
        title,
        &style_title,
        0
    );

    lv_label_set_text(
        title,
        "FM Радио"
    );

    lv_obj_align(
        title,
        LV_ALIGN_TOP_MID,
        0,
        15
    );


/*
===============================================================================
LIST
===============================================================================
*/

    station_list =
        lv_obj_create(
            settings_fm_screen
        );

    lv_obj_remove_style_all(
        station_list
    );

    lv_obj_set_size(
        station_list,
        300,
        120
    );

    lv_obj_align(
        station_list,
        LV_ALIGN_TOP_MID,
        0,
        50
    );

    lv_obj_set_flex_flow(
        station_list,
        LV_FLEX_FLOW_COLUMN
    );

    lv_obj_set_style_pad_row(
        station_list,
        8,
        0
    );

    lv_obj_set_scroll_dir(
        station_list,
        LV_DIR_VER
    );


/*
===============================================================================
AUTOSCAN BUTTON
===============================================================================
*/

    lv_obj_t* scan_btn =
        lv_btn_create(
            settings_fm_screen
        );

    lv_obj_add_style(
        scan_btn,
        &style_card,
        0
    );

    lv_obj_set_size(
        scan_btn,
        145,
        40
    );

    lv_obj_align(
        scan_btn,
        LV_ALIGN_BOTTOM_LEFT,
        10,
        -10
    );

    lv_obj_add_event_cb(
        scan_btn,
        autoscan_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );

    lv_obj_t* scan_label =
        lv_label_create(scan_btn);

    lv_obj_add_style(
        scan_label,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        scan_label,
        "Автоскан"
    );

    lv_obj_center(
        scan_label
    );


/*
===============================================================================
ADD BUTTON
===============================================================================
*/

    lv_obj_t* add_btn =
        lv_btn_create(
            settings_fm_screen
        );

    lv_obj_add_style(
        add_btn,
        &style_card,
        0
    );

    lv_obj_set_size(
        add_btn,
        145,
        40
    );

    lv_obj_align(
        add_btn,
        LV_ALIGN_BOTTOM_RIGHT,
        -10,
        -10
    );

    lv_obj_add_event_cb(
        add_btn,
        add_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );

    lv_obj_t* add_label =
        lv_label_create(add_btn);

    lv_obj_add_style(
        add_label,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        add_label,
        "Добавить"
    );

    lv_obj_center(
        add_label
    );


/*
===============================================================================
INITIAL REFRESH
===============================================================================
*/

    ui_settings_fm_refresh();
}