#include <stdint.h>
#include "LCD.h"
#include "TimerA0.h"
#include "PLL.h"

void main()
{
    PLL_Init(Bus80MHz);         // set system clock to 80 MHz

    LCD_Init();

    // A
    LCD_OutChar(0x41);
    TimerA0_Wait10ms(100);      // Wait 1s

    // B
    LCD_OutChar(0x42);
    TimerA0_Wait10ms(100);      // Wait 1s

    // C
    LCD_OutChar(0x43);
    TimerA0_Wait10ms(100);      // Wait 1s

    // Move cursor to the 2nd line
    LCD_OutCmd(0xC0);

    // 1
    LCD_OutChar(0x31);
    TimerA0_Wait10ms(100);      // Wait 1s

    // 2
    LCD_OutChar(0x32);
    TimerA0_Wait10ms(100);      // Wait 1s

    // 3
    LCD_OutChar(0x33);

    while(1);                   // Main loop
}
