#include "ui_styles.h"
#include "fonts/fonts.h"

/*
===============================================================================
STYLE OBJECTS
===============================================================================
*/

lv_style_t style_screen;

lv_style_t style_card;

lv_style_t style_card_pressed;

lv_style_t style_title;

lv_style_t style_subtitle;

lv_style_t style_clock;


/*
===============================================================================
INIT STYLES
===============================================================================
*/

void ui_styles_init()
{
/*
===============================================================================
SCREEN
===============================================================================
*/

    lv_style_init(
        &style_screen
    );

    lv_style_set_bg_color(
        &style_screen,
        lv_color_hex(0x000000)
    );

    lv_style_set_bg_opa(
        &style_screen,
        LV_OPA_COVER
    );


/*
===============================================================================
CARD
===============================================================================
*/

    lv_style_init(
        &style_card
    );

    lv_style_set_radius(
        &style_card,
        24
    );

    lv_style_set_bg_color(
        &style_card,
        lv_color_hex(0x202020)
    );

    lv_style_set_bg_opa(
        &style_card,
        LV_OPA_80
    );

    lv_style_set_border_width(
        &style_card,
        2
    );

    lv_style_set_border_color(
        &style_card,
        lv_color_hex(0x404040)
    );

    lv_style_set_shadow_width(
        &style_card,
        30
    );

    lv_style_set_shadow_opa(
        &style_card,
        LV_OPA_30
    );

    lv_style_set_shadow_color(
        &style_card,
        lv_color_hex(0x00D0FF)
    );


/*
===============================================================================
PRESSED CARD
===============================================================================
*/

    lv_style_init(
        &style_card_pressed
    );

    lv_style_set_bg_color(
        &style_card_pressed,
        lv_color_hex(0x303030)
    );

    lv_style_set_translate_y(
        &style_card_pressed,
        2
    );


/*
===============================================================================
TITLE
===============================================================================
*/

    lv_style_init(
        &style_title
    );

    lv_style_set_text_color(
        &style_title,
        lv_color_white()
    );

    lv_style_set_text_font(
        &style_title,
        &montserrat_20_ru
    );


/*
===============================================================================
SUBTITLE
===============================================================================
*/

    lv_style_init(
        &style_subtitle
    );

    lv_style_set_text_color(
        &style_subtitle,
        lv_color_hex(0xCCCCCC)
    );

    lv_style_set_text_font(
        &style_subtitle,
        &montserrat_16_ru
    );


/*
===============================================================================
CLOCK
===============================================================================
*/

    lv_style_init(
        &style_clock
    );

    lv_style_set_text_color(
        &style_clock,
        lv_color_white()
    );

    lv_style_set_text_font(
        &style_clock,
        &montserrat_28_ru
    );
}