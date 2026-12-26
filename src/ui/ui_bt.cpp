#include "ui/ui_bt.h"

#include "ui/ui_styles.h"

#include "ui/ui_widgets.h"

#include "ui/ui_media_controls.h"

#include "ui/ui_manager.h"

#include <HardwareSerial.h>


/*
===============================================================================
SCREEN
===============================================================================
*/

lv_obj_t* bt_screen;


/*
===============================================================================
GLOBAL OBJECTS
===============================================================================
*/

lv_obj_t* bt_track_label;

lv_obj_t* bt_artist_label;

lv_obj_t* bt_progress_bar;

lv_obj_t* bt_play_btn_label;


/*
===============================================================================
MEDIA CONTROLS
===============================================================================
*/

static ui_media_controls_t controls;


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
PREVIOUS
===============================================================================
*/

static void prev_event_cb(
    lv_event_t* e
)
{
    Serial.println(
        "BT_PREV"
    );
}


/*
===============================================================================
PLAY / PAUSE
===============================================================================
*/

static void play_event_cb(
    lv_event_t* e
)
{
    Serial.println(
        "BT_PLAY"
    );
}


/*
===============================================================================
NEXT
===============================================================================
*/

static void next_event_cb(
    lv_event_t* e
)
{
    Serial.println(
        "BT_NEXT"
    );
}


/*
===============================================================================
CREATE SCREEN
===============================================================================
*/

void ui_bt_create()
{
/*
===============================================================================
SCREEN
===============================================================================
*/

    bt_screen =
        lv_obj_create(NULL);

    lv_obj_remove_style_all(
        bt_screen
    );

    lv_obj_add_style(
        bt_screen,
        &style_screen,
        0
    );


/*
===============================================================================
BACK BUTTON
===============================================================================
*/

    ui_create_back_button(
        bt_screen,
        back_event_cb
    );


/*
===============================================================================
TITLE
===============================================================================
*/

    lv_obj_t* title =
        lv_label_create(
            bt_screen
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
ALBUM ART
===============================================================================
*/

    lv_obj_t* album =
        lv_obj_create(
            bt_screen
        );

    lv_obj_remove_style_all(
        album
    );

    lv_obj_add_style(
        album,
        &style_card,
        0
    );

    lv_obj_set_size(
        album,
        90,
        90
    );

    lv_obj_set_pos(
        album,
        15,
        60
    );


/*
===============================================================================
TRACK LABEL
===============================================================================
*/

    bt_track_label =
        lv_label_create(
            bt_screen
        );

    lv_obj_add_style(
        bt_track_label,
        &style_title,
        0
    );

    lv_label_set_text(
        bt_track_label,
        "Track Name"
    );

    lv_label_set_long_mode(
        bt_track_label,
        LV_LABEL_LONG_SCROLL_CIRCULAR
    );

    lv_obj_set_width(
        bt_track_label,
        160
    );  

    lv_obj_set_pos(
        bt_track_label,
        125,
        70
    );


/*
===============================================================================
ARTIST LABEL
===============================================================================
*/

    bt_artist_label =
        lv_label_create(
            bt_screen
        );

    lv_obj_add_style(
        bt_artist_label,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        bt_artist_label,
        "Artist Name"
    );
    
    lv_obj_set_width(
      bt_artist_label,
      160
    );

    lv_obj_set_pos(
        bt_artist_label,
        125,
        105
    );


/*
===============================================================================
PROGRESS BAR
===============================================================================
*/

    bt_progress_bar =
        lv_bar_create(
            bt_screen
        );

    lv_obj_set_size(
        bt_progress_bar,
        170,
        8
    );

    lv_obj_set_pos(
        bt_progress_bar,
        125,
        140
    );

    lv_bar_set_range(
        bt_progress_bar,
        0,
        100
    );

    lv_bar_set_value(
        bt_progress_bar,
        25,
        LV_ANIM_OFF
    );


/*
===============================================================================
MEDIA CONTROLS
===============================================================================
*/

    controls =
        ui_create_media_controls(
            bt_screen,
            -10
        );


/*
===============================================================================
BUTTON EVENTS
===============================================================================
*/

    lv_obj_add_event_cb(
        controls.btn_prev,
        prev_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );

    lv_obj_add_event_cb(
        controls.btn_play,
        play_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );

    lv_obj_add_event_cb(
        controls.btn_next,
        next_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );


/*
===============================================================================
PLAY LABEL
===============================================================================
*/

    bt_play_btn_label =
        lv_obj_get_child(
            controls.btn_play,
            0
        );
}


/*
===============================================================================
SET TRACK
===============================================================================
*/

void ui_bt_set_track(
    const char* track
)
{
    lv_label_set_text(
        bt_track_label,
        track
    );
}


/*
===============================================================================
SET ARTIST
===============================================================================
*/

void ui_bt_set_artist(
    const char* artist
)
{
    lv_label_set_text(
        bt_artist_label,
        artist
    );
}


/*
===============================================================================
SET PROGRESS
===============================================================================
*/

void ui_bt_set_progress(
    int value
)
{
    lv_bar_set_value(
        bt_progress_bar,
        value,
        LV_ANIM_ON
    );
}


/*
===============================================================================
SET PLAY STATE
===============================================================================
*/

void ui_bt_set_playing(
    bool playing
)
{
    if (playing)
    {
        lv_label_set_text(
            bt_play_btn_label,
            "||"
        );
    }
    else
    {
        lv_label_set_text(
            bt_play_btn_label,
            ">"
        );
    }
}