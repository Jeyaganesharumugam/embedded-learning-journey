# Day 13: 8051 Interrupts

## Polling vs interrupt
- Polling: the CPU keeps checking a flag again and again. It wastes time.
- Interrupt: the hardware tells the CPU when something happens. The CPU stops the main code, runs an ISR (Interrupt Service Routine), then comes back.

## 8051 interrupt sources (5)
| Interrupt | Number (Keil) | Vector address | Pin / source |
|-----------|---------------|----------------|--------------|
| External 0 (INT0) | 0 | 0003H | P3.2 |
| Timer 0 | 1 | 000BH | TF0 overflow |
| External 1 (INT1) | 2 | 0013H | P3.3 |
| Timer 1 | 3 | 001BH | TF1 overflow |
| Serial (UART) | 4 | 0023H | RI or TI |

Reset is at 0000H. Default priority order: INT0 (highest), Timer 0, INT1, Timer 1, Serial (lowest).

## IE register (enable)
| Bit | Name | Meaning |
|-----|------|---------|
| IE.7 | EA | Enable all. Must be 1. |
| IE.4 | ES | Enable serial |
| IE.3 | ET1 | Enable Timer 1 |
| IE.2 | EX1 | Enable INT1 |
| IE.1 | ET0 | Enable Timer 0 |
| IE.0 | EX0 | Enable INT0 |

An interrupt works only when EA = 1 and its own enable bit = 1.

## INT0 trigger type
- IT0 = 0: low level triggered
- IT0 = 1: falling edge triggered (a button press from 1 to 0)

## Example: button on INT0 toggles an LED (Keil, 8051)
This code is for the Keil compiler. It will not compile with gcc on the Mac.

```c
#include <reg51.h>

sbit LED = P1^0;

void ext0_isr(void) interrupt 0
{
    LED = ~LED;         /* toggle LED on every button press */
}

void main(void)
{
    IT0 = 1;            /* falling edge */
    EX0 = 1;            /* enable INT0 */
    EA  = 1;            /* enable all interrupts */

    while (1);          /* CPU waits, ISR does the work */
}
```

## Good practice
- Keep the ISR short.
- Do not use delay or printf inside an ISR.
- A variable shared between the ISR and main must be `volatile`.
