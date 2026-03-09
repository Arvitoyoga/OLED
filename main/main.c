#include "oled.h"

void app_main()
{
    oled_init();
    oled_clear();

    oled_set_cursor(0,0);
    oled_print("Hali");

    oled_set_cursor(0,2);
    oled_print("HAO");
}