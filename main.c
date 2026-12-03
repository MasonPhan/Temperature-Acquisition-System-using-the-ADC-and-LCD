#include <stdint.h>
#include "LCD.h"
#include "TimerA0.h"
#include "SysTickInts.h"
#include "PLL.h"
#include "ADCSWTrigger.h"
void main()
    {
    PLL_Init(Bus80MHz); // set system clock to 80 MHz
    //ADC0_InitSWTriggerSeq3_Ch8();
    LCD_Init();
    SysTick_Init(80000000);
    uint32_t temp, adcValue;
    extern volatile uint32_t MailBoxFlag;
    while(1){
        if(MailBoxFlag){
            adcValue = SysTick_Mailbox();
            temp = ADC_To_Temperature(adcValue);
            LCD_Clear();
            LCD_OutUFix(temp);
            LCD_OutChar(0xDF);
            LCD_OutString("F");
        }
    }    
}
// Main loop
uint32_t ADC_To_Temperature(uint32_t adcSample){
    float volt = ((float)adcSample/4096)*3.3;
    float ctemp = volt * 100;
    float ftemp = ((ctemp * 9/5) + 32) * 10;
    return (float) ftemp;
}
