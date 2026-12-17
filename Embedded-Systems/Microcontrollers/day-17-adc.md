# Day 17: ADC (Analog to Digital Converter)

## Why?
Sensors (temperature, light, pot) give an analog voltage. A microcontroller understands only digital numbers. An ADC converts the voltage to a number.

## Important terms
| Term | Meaning |
|------|---------|
| Resolution | Number of bits. 8-bit gives 256 values (0 to 255). |
| Vref | Reference voltage. The maximum input voltage. |
| Step size | Vref / 2^bits. The smallest change the ADC can see. |

## Formulas
- Step size = Vref / 2^bits
- Digital value = Vin / step size
- Vin = Digital value x step size

## Examples (Vref = 5 V)
| Resolution | Levels | Step size |
|------------|--------|-----------|
| 8-bit | 256 | 19.53 mV |
| 10-bit | 1024 | 4.88 mV |
| 12-bit | 4096 | 1.22 mV |

Vin = 2.5 V on an 8-bit ADC: 2.5 / 0.01953 = 128.

## Temperature with LM35
- LM35 gives 10 mV per degree Celsius. 0.3 V = 30 C.
- 8-bit ADC reading = 15 -> 15 x 19.53 = 293 mV -> 29.3 C.
- One ADC step is about 2 C, so an 8-bit ADC is not very accurate for LM35. A 10-bit ADC gives about 0.5 C per step.

## 8051 and ADC
The 8051 has no built-in ADC. We add an external chip such as the ADC0804 (8-bit). Many other microcontrollers (STM32, PIC16F877A, AVR) have a built-in ADC.

## ADC0804 reading steps
1. CS = 0.
2. Give a low-to-high pulse on WR. Conversion starts.
3. Wait until INTR goes low. Conversion is finished.
4. Make RD = 0 and read the data from the port.
5. Make RD = 1.

## ADC0804 read code (Keil, 8051)
This code is for the Keil compiler. It will not compile with gcc on the Mac.

```c
#include <reg51.h>

sbit RD   = P3^0;
sbit WR   = P3^1;
sbit INTR = P3^2;
sbit CS   = P3^3;

unsigned char adc_read(void)
{
    unsigned char value;

    P1 = 0xFF;          /* P1 as input */
    CS = 0;

    WR = 0;             /* start conversion */
    WR = 1;

    while (INTR == 1);  /* wait for end of conversion */

    RD = 0;
    value = P1;         /* read the 8-bit result */
    RD = 1;

    CS = 1;
    return value;
}
```

## Note
The ADC0804 also needs a clock (usually an RC circuit on CLKIN and CLKR) and the right Vref. Check the datasheet before building the circuit.
