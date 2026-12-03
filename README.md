# Temperature-Acquisition-System-using-the-ADC-and-LCD

Demo: https://youtu.be/jPgTK6sAtV4

A real-time embedded thermometer built on the Tiva-C microcontroller and EduBase-V2 Trainer Board. The system periodically samples an analog temperature sensor 
at 10 Hz using a 12-bit ADC and SysTick timer interrupts, converts the reading into a fixed-point Fahrenheit temperature and displays it on a 16x2 character 
LCD.
ADC resolution is the smallest change in analog input voltage that an analog-to-digital converter (ADC) can distinguish and represent as a change in its 
digital output code. This is calculated using the Max Voltage and the number of bits.

ADC resolution:
  
  Vmax = 3.3v and n = 12 bits (4096 steps)
    
    Vmin = 3.3/4096 = 0.805 mV/counts

Sensor Transfer Function:
 
  T
  
      = 10((9/5)*(Vadc/0.01) + 32) = 1800 * Vadc + 320
      
      = (5940 * ADC/4096) + 320
