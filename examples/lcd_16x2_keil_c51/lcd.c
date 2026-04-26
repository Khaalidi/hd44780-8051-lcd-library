#include "lcd.h"

void LCD_command(unsigned char cmd) {
  LCD_DATA_PORT = cmd;

  LCD_CTRL_PORT &= ~LCD_RS;   // RS = 0 (command)

  LCD_CTRL_PORT |= LCD_EN;    // EN = 1
  delay(1);
  LCD_CTRL_PORT &= ~LCD_EN;   // EN = 0

  delay(2);
}

void LCD_write_char(unsigned char dat) {
  LCD_DATA_PORT = dat;

  LCD_CTRL_PORT |= LCD_RS;    // RS = 1 (data)

  LCD_CTRL_PORT |= LCD_EN;
  delay(1);
  LCD_CTRL_PORT &= ~LCD_EN;

  delay(2);
}

void LCD_write_string(char *str) {
  while (*str) {
    LCD_write_char(*str++);
  }
}

void LCD_set_cursor(unsigned char row, unsigned char col) {
  unsigned char address;

  if (row == 0)
    address = 0x80 + col;
  else
    address = 0xC0 + col;

  LCD_command(address);
}

void LCD_clear() {
  LCD_command(0x01);
  delay(2);
}

void LCD_init() {
  delay(50);

  LCD_command(0x38);  // 8-bit mode
  delay(10);

  LCD_command(0x0F);  // display ON
  delay(10);

  LCD_command(0x06);  // entry mode
  delay(10);

  LCD_command(0x01);  // clear
  delay(20);
}

void delay(unsigned int d) {
  unsigned int i, j;
  for (i = 0; i < d; i++)
    for (j = 0; j < 230; j++);
}