#pragma once


/*
===============================================================================
SCREENS
===============================================================================
*/

typedef enum
{
    SCREEN_DASHBOARD,
    SCREEN_BT,
    SCREEN_PC,
    SCREEN_AUX,
    SCREEN_FM,

    SCREEN_SETTINGS,

    SCREEN_SETTINGS_SOUND,
    SCREEN_SETTINGS_DISPLAY,
    SCREEN_SETTINGS_BT,
    SCREEN_SETTINGS_FM,
    SCREEN_FM_ADD,
    SCREEN_FM_EDIT,

} ui_screen_t;


/*
===============================================================================
SHOW SCREEN
===============================================================================
*/

void ui_show_screen(
    ui_screen_t screen
);