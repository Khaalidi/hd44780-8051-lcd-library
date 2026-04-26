#ifndef LCD_H
#define LCD_H

#include <reg51.h>

/* ---------------- USER CONFIG (in main.c) ---------------- */
#ifndef LCD_DATA_PORT
#define LCD_DATA_PORT P3
#endif

#ifndef LCD_CTRL_PORT
#define LCD_CTRL_PORT P1
#endif

#ifndef LCD_RS
#define LCD_RS 0x01
#endif

#ifndef LCD_EN
#define LCD_EN 0x02
#endif
/* ---------------------------------------------------------- */

void LCD_init();
void LCD_command(unsigned char cmd);
void LCD_write_char(unsigned char dat);
void LCD_write_string(char *str);
void LCD_set_cursor(unsigned char row, unsigned char col);
void LCD_clear();
void delay(unsigned int d);

#endif