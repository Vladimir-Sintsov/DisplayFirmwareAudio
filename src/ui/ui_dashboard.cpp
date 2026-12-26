/*
===============================================================================
ui_dashboard.cpp
-------------------------------------------------------------------------------

Главный экран устройства.

Содержит:
- часы
- дату
- кнопки источников
- кнопку настроек

===============================================================================
*/

#include "ui_dashboard.h"

#include "ui_styles.h"
#include "ui_widgets.h"
#include "ui_manager.h"
#include "ui_anim.h"


/*
===============================================================================
SCREEN
===============================================================================
*/

lv_obj_t* dashboard_screen;


/*
===============================================================================
CLOCK LABELS
===============================================================================
*/

static lv_obj_t* label_time;

static lv_obj_t* label_date;


/*
===============================================================================
EVENTS
===============================================================================
*/

/*
===============================================================================
BLUETOOTH
===============================================================================
*/

static void bt_event_cb(
    lv_event_t* e
)
{
    ui_show_screen(
        SCREEN_BT
    );
}


/*
===============================================================================
PC
===============================================================================
*/

static void pc_event_cb(
    lv_event_t* e
)
{
    ui_show_screen(
        SCREEN_PC
    );
}


/*
===============================================================================
AUX
===============================================================================
*/

static void aux_event_cb(
    lv_event_t* e
)
{
    ui_show_screen(
        SCREEN_AUX
    );
}


/*
===============================================================================
FM
===============================================================================
*/

static void fm_event_cb(
    lv_event_t* e
)
{
    ui_show_screen(
        SCREEN_FM
    );
}


/*
===============================================================================
SETTINGS
===============================================================================
*/

static void settings_event_cb(
    lv_event_t* e
)
{
    ui_show_screen(
        SCREEN_SETTINGS
    );
}


/*
===============================================================================
CREATE DASHBOARD
===============================================================================
*/

void ui_dashboard_create()
{

/*
===============================================================================
SCREEN
===============================================================================
*/

    dashboard_screen =
        lv_obj_create(
            NULL
        );

    lv_obj_remove_style_all(
        dashboard_screen
    );

    lv_obj_add_style(
        dashboard_screen,
        &style_screen,
        0
    );


/*
===============================================================================
SETTINGS BUTTON
===============================================================================
*/

    lv_obj_t* settings_btn =
        lv_btn_create(
            dashboard_screen
        );

    lv_obj_remove_style_all(
        settings_btn
    );

    lv_obj_add_style(
        settings_btn,
        &style_card,
        0
    );

    lv_obj_set_size(
        settings_btn,
        36,
        36
    );

    lv_obj_align(
        settings_btn,
        LV_ALIGN_TOP_RIGHT,
        -10,
        10
    );

    lv_obj_add_event_cb(
        settings_btn,
        settings_event_cb,
        LV_EVENT_CLICKED,
        NULL
    );

    ui_anim_glow(
        settings_btn
    );


/*
===============================================================================
SETTINGS ICON
===============================================================================
*/

    lv_obj_t* settings_icon =
        lv_label_create(
            settings_btn
        );

    lv_label_set_text(
        settings_icon,
        LV_SYMBOL_SETTINGS
    );

    lv_obj_set_style_text_font(
        settings_icon,
        &lv_font_montserrat_18,
        0
    );

    lv_obj_center(
        settings_icon
    );


/*
===============================================================================
CLOCK CARD
===============================================================================
*/

    lv_obj_t* clock_card =
        lv_obj_create(
            dashboard_screen
        );

    lv_obj_remove_style_all(
        clock_card
    );

    lv_obj_add_style(
        clock_card,
        &style_card,
        0
    );

    lv_obj_set_size(
        clock_card,
        145,
        210
    );

    lv_obj_set_pos(
        clock_card,
        10,
        15
    );

    ui_anim_glow(
        clock_card
    );


/*
===============================================================================
TIME
===============================================================================
*/

    label_time =
        lv_label_create(
            clock_card
        );

    lv_obj_add_style(
        label_time,
        &style_clock,
        0
    );

    lv_label_set_text(
        label_time,
        "12:45"
    );

    lv_obj_align(
        label_time,
        LV_ALIGN_TOP_LEFT,
        10,
        20
    );


/*
===============================================================================
DATE
===============================================================================
*/

    label_date =
        lv_label_create(
            clock_card
        );

    lv_obj_add_style(
        label_date,
        &style_subtitle,
        0
    );

    lv_label_set_text(
        label_date,
        "Friday\n17 May"
    );

    lv_obj_align(
        label_date,
        LV_ALIGN_BOTTOM_LEFT,
        10,
        -20
    );


/*
===============================================================================
SOURCE CARDS
===============================================================================
*/
/*
===============================================================================
BLUETOOTH
===============================================================================
*/

    lv_obj_t* bt_card =
        ui_create_source_card(
            dashboard_screen,
            "Bluetooth",
            175,
            50,
            135,
            38,
            bt_event_cb
        );

    ui_anim_glow(
        bt_card
    );


/*
===============================================================================
PC
===============================================================================
*/

    lv_obj_t* pc_card =
        ui_create_source_card(
            dashboard_screen,
            "PC IN",
            175,
            96,
            135,
            38,
            pc_event_cb
        );

    ui_anim_glow(
        pc_card
    );


/*
===============================================================================
AUX
===============================================================================
*/

    lv_obj_t* aux_card =
        ui_create_source_card(
            dashboard_screen,
            "AUX",
            175,
            142,
            135,
            38,
            aux_event_cb
        );

    ui_anim_glow(
        aux_card
    );


/*
===============================================================================
FM
===============================================================================
*/

    lv_obj_t* fm_card =
        ui_create_source_card(
            dashboard_screen,
            "FM RADIO",
            175,
            188,
            135,
            38,
            fm_event_cb
        );

    ui_anim_glow(
        fm_card
    );
}