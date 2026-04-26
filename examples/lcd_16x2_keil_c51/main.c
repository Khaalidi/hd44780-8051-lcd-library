#define LCD_DATA_PORT P3
#define LCD_CTRL_PORT P1

#define LCD_RS 0x01   // P1.0
#define LCD_EN 0x02   // P1.1

#include "lcd.h"

void main() {
   
  LCD_init();

  LCD_set_cursor(0, 0);
  LCD_write_string("Hello World!");

  LCD_set_cursor(1, 0);
  LCD_write_string("8051 Lab");
	//LCD_clear();
  while (1);
}