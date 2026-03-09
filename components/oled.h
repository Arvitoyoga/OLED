#ifndef OLED_H
#define OLED_H

#include <stdint.h>

void oled_init();
void oled_clear();
void oled_set_cursor(uint8_t x, uint8_t y);
void oled_print(char *str);

#endif