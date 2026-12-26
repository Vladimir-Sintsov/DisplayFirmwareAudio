/*
===============================================================================
ui_fm.cpp
-------------------------------------------------------------------------------

FM radio screen.

===============================================================================
*/

#include "ui_fm.h"

#include "ui_styles.h"
#include "ui_manager.h"
#include "ui_anim.h"


/*
===============================================================================
SCREEN
===============================================================================
*/

lv_obj_t* fm_screen;


/*
===============================================================================
EVENTS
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
CREATE FM SCREEN
===============================================================================
*/

void ui_fm_create()
{
/*
===============================================================================
SCREEN
===============================================================================
*/

    fm_screen =
        lv_obj_create(
            NULL
        );

    lv_obj_remove_style_all(
        fm_screen
    );

    lv_obj_add_style(
        fm_screen,
        &style_screen,
        0
    );


/*
===============================================================================
TITLE
===============================================================================
*/

    lv_obj_t* title =
        lv_label_create(
            fm_screen
        );

    lv_label_set_text(
        title,
        "FM RADIO"
    );

    lv_obj_add_style(
        title,
        &style_title,
        0
    );

    lv_obj_align(
        title,
        LV_ALIGN_TOP_MID,
        0,
        10
    );


/*
===============================================================================
FREQUENCY CARD
===============================================================================
*/

    lv_obj_t* freq_card =
        lv_obj_create(
            fm_screen
        );

    lv_obj_remove_style_all(
        freq_card
    );

    lv_obj_add_style(
        freq_card,
        &style_card,
        0
    );

    lv_obj_set_size(
        freq_card,
        260,
        90
    );

    lv_obj_align(
        freq_card,
        LV_ALIGN_TOP_MID,
        0,
        45
    );

    ui_anim_glow(
        freq_card
    );


/*
===============================================================================
FREQUENCY LABEL
===============================================================================
*/

    lv_obj_t* freq_label =
        lv_label_create(
            freq_card
        );

    lv_label_set_text(
        freq_label,
        "101.7"
    );

    lv_obj_add_style(
        freq_label,
        &style_clock,
        0
    );

    lv_obj_center(
        freq_label
    );


/*
===============================================================================
STATION LABEL
===============================================================================
*/

    lv_obj_t* station_label =
        lv_label_create(
            fm_screen
        );

    lv_label_set_text(
        station_label,
        "Europa Plus"
    );

    lv_obj_add_style(
        station_label,
        &style_subtitle,
        0
    );

    lv_obj_align(
        station_label,
        LV_ALIGN_TOP_MID,
        0,
        145
    );


/*
===============================================================================
PREV BUTTON
===============================================================================
*/

    lv_obj_t* prev_btn =
        lv_btn_create(
            fm_screen
        );

    lv_obj_add_style(
        prev_btn,
        &style_card,
        0
    );

    lv_obj_set_size(
        prev_btn,
        70,
        45
    );

    lv_obj_align(
        prev_btn,
        LV_ALIGN_BOTTOM_LEFT,
        20,
        -20
    );

    lv_obj_t* prev_label =
        lv_label_create(
            prev_btn
        );

    lv_label_set_text(
        prev_label,
        "<<"
    );

    lv_obj_center(
        prev_label
    );


/*
===============================================================================
NEXT BUTTON
===============================================================================
*/

    lv_obj_t* next_btn =
        lv_btn_create(
            fm_screen
        );

    lv_obj_add_style(
        next_btn,
        &style_card,
        0
    );

    lv_obj_set_size(
        next_btn,
        70,
        45
    );

    lv_obj_align(
        next_btn,
        LV_ALIGN_BOTTOM_RIGHT,
        -20,
        -20
    );

    lv_obj_t* next_label =
        lv_label_create(
            next_btn
        );

    lv_label_set_text(
        next_label,
        ">>"
    );

    lv_obj_center(
        next_label
    );


/*
===============================================================================
BACK BUTTON
===============================================================================
*/

    lv_obj_t* back_btn =
        lv_btn_create(
            fm_screen
        );

    lv_obj_add_style(
        back_btn,
        &style_card,
        0
    );

    lv_obj_set_size(
        back_btn,
        90,
        45
    );

    lv_obj_align(
        back_btn,
        LV_ALIGN_BOTTOM_MID,
        0,
        -20
    );

    lv_obj_add_event_cb(
        back_btn,
        back_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );

    lv_obj_t* back_label =
        lv_label_create(
            back_btn
        );

    lv_label_set_text(
        back_label,
        "BACK"
    );

    lv_obj_center(
        back_label
    );
}