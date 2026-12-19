# Day 18: PIC16F877A Introduction

The institute teaches 8051 and PIC16F877A / PIC16F887. Today is the first look at PIC.

## Main features of PIC16F877A
| Feature | Value |
|---------|-------|
| CPU | 8-bit RISC |
| Package | 40-pin DIP |
| Program memory (Flash) | 8K words (14-bit words) |
| Data memory (RAM) | 368 bytes |
| EEPROM | 256 bytes |
| I/O pins | 33 (PORTA, B, C, D, E) |
| Timers | Timer0 (8-bit), Timer1 (16-bit), Timer2 (8-bit) |
| ADC | 8 channels, 10-bit |
| CCP modules | 2 (Capture, Compare, PWM) |
| Serial | USART, and MSSP (SPI and I2C) |
| Maximum clock | 20 MHz |

## Instruction cycle
One instruction cycle = 4 clock cycles (Fosc / 4).
At 20 MHz: 4 / 20 MHz = 0.2 microsecond.

## 8051 and PIC16F877A
| Point | 8051 | PIC16F877A |
|-------|------|-----------|
| Ports | 4 ports (P0 to P3) | 5 ports (A to E) |
| Pin direction | Write 1 to use as input | TRIS register: 1 = input, 0 = output |
| ADC | None (external chip) | Built-in, 10-bit |
| PWM | None | Built-in (CCP) |
| Machine cycle | 12 clocks | 4 clocks |

Easy memory trick: TRIS **1** = **I**nput, TRIS **0** = **O**utput (1 looks like I, 0 looks like O).

## Port registers
- `TRISx`: direction
- `PORTx`: read the pins, and write the output
- Example: `TRISB = 0x00;` makes all PORTB pins outputs.

## Note about PORTA and PORTE
After reset, PORTA and PORTE pins work as analog inputs. To use them as digital I/O, set `ADCON1 = 0x06;`.

## LED blink on PORTB (MPLAB XC8)
This code is for MPLAB X with the XC8 compiler. It will not compile with gcc on the Mac. Check the configuration bits against your board and the datasheet.

```c
#include <xc.h>

#pragma config FOSC = HS, WDTE = OFF, PWRTE = ON
#pragma config BOREN = ON, LVP = OFF, CPD = OFF, WRT = OFF, CP = OFF

#define _XTAL_FREQ 20000000     /* needed by __delay_ms */

void main(void)
{
    TRISB = 0x00;               /* PORTB all outputs */

    while (1)
    {
        PORTB = 0xFF;           /* all LEDs ON */
        __delay_ms(500);
        PORTB = 0x00;           /* all LEDs OFF */
        __delay_ms(500);
    }
}
```

## Config bits (simple meaning)
| Bit | Setting | Meaning |
|-----|---------|---------|
| FOSC = HS | High speed crystal | For crystals 4 to 20 MHz |
| WDTE = OFF | Watchdog timer off | Chip is not reset automatically |
| PWRTE = ON | Power-up timer on | Waits a little at power on |
| LVP = OFF | Low voltage programming off | Frees the RB3 pin |

## Compare with Day 11
The 8051 LED blink wrote to `P1` directly. Here we first set the direction with `TRISB`, then write to `PORTB`.
