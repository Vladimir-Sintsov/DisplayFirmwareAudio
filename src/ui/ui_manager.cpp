/*
===============================================================================
ui_manager.cpp
-------------------------------------------------------------------------------

Screen manager.

===============================================================================
*/

#include "ui_manager.h"

#include <lvgl.h>


/*
===============================================================================
SCREENS
===============================================================================
*/

#include "ui_dashboard.h"
#include "ui_bt.h"
#include "ui_fm.h"

#include "ui_settings.h"

#include "ui_settings_sound.h"
#include "ui_settings_display.h"
#include "ui_settings_bt.h"
#include "ui_settings_fm.h"

#include "ui_fm_add.h"
#include "ui_fm_edit.h"


/*
===============================================================================
SHOW SCREEN
===============================================================================
*/

void ui_show_screen(
    ui_screen_t screen
)
{
    switch (screen)
    {

/*
===============================================================================
DASHBOARD
===============================================================================
*/

        case SCREEN_DASHBOARD:

            lv_scr_load_anim(
                dashboard_screen,
                LV_SCR_LOAD_ANIM_MOVE_RIGHT,
                200,
                0,
                false
            );

            break;


/*
===============================================================================
BLUETOOTH
===============================================================================
*/

        case SCREEN_BT:

            lv_scr_load_anim(
                bt_screen,
                LV_SCR_LOAD_ANIM_MOVE_LEFT,
                200,
                0,
                false
            );

            break;


/*
===============================================================================
FM
===============================================================================
*/

        
        case SCREEN_FM:

            lv_scr_load_anim(
                fm_screen,
                LV_SCR_LOAD_ANIM_MOVE_LEFT,
                200,
                0,
                false
            );  

            break;



/*
===============================================================================
SETTINGS
===============================================================================
*/

        case SCREEN_SETTINGS:

            lv_scr_load_anim(
                settings_screen,
                LV_SCR_LOAD_ANIM_MOVE_LEFT,
                200,
                0,
                false
            );

            break;


/*
===============================================================================
SOUND SETTINGS
===============================================================================
*/

        case SCREEN_SETTINGS_SOUND:

            lv_scr_load_anim(
                settings_sound_screen,
                LV_SCR_LOAD_ANIM_MOVE_LEFT,
                200,
                0,
                false
            );

            break;


/*
===============================================================================
DISPLAY SETTINGS
===============================================================================
*/

        case SCREEN_SETTINGS_DISPLAY:

            lv_scr_load_anim(
                settings_display_screen,
                LV_SCR_LOAD_ANIM_MOVE_LEFT,
                200,
                0,
                false
            );

            break;


/*
===============================================================================
BT SETTINGS
===============================================================================
*/

        case SCREEN_SETTINGS_BT:

            lv_scr_load_anim(
                settings_bt_screen,
                LV_SCR_LOAD_ANIM_MOVE_LEFT,
                200,
                0,
                false
            );

            break;


/*
===============================================================================
FM SETTINGS
===============================================================================
*/

        case SCREEN_SETTINGS_FM:

            lv_scr_load_anim(
                settings_fm_screen,
                LV_SCR_LOAD_ANIM_MOVE_LEFT,
                200,
                0,
                false
            );

            break;


/*
===============================================================================
FM ADD
===============================================================================
*/

        case SCREEN_FM_ADD:

            lv_scr_load_anim(
                fm_add_screen,
                LV_SCR_LOAD_ANIM_MOVE_LEFT,
                200,
                0,
                false
            );

            break;


/*
===============================================================================
FM EDIT
===============================================================================
*/

        case SCREEN_FM_EDIT:

            lv_scr_load_anim(
                fm_edit_screen,
                LV_SCR_LOAD_ANIM_MOVE_LEFT,
                200,
                0,
                false
            );

            break;


/*
===============================================================================
DEFAULT
===============================================================================
*/

        default:
            break;
    }
}