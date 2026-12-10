# Day 12: 8051 Timer Basics

## Why timers?
The software delay loop from Day 11 is not accurate. A timer counts machine cycles in hardware, so the delay is accurate and the CPU is free.

## Basics
- 8051 has Timer 0 and Timer 1. Each is 16-bit (TH and TL registers).
- The timer counts up. When it goes from 0xFFFF to 0x0000, the overflow flag TF0 / TF1 becomes 1.
- TMOD register selects the mode. TCON register starts the timer (TR0 / TR1).
- Mode 1 = 16-bit timer. Mode 2 = 8-bit auto-reload.

## Machine cycle
Crystal = 11.0592 MHz
Machine cycle = 12 / 11.0592 MHz = 1.085 microseconds

## Delay calculation (Timer 0, Mode 1)
Wanted delay = 50 ms
Counts needed = 50000 / 1.085 = about 46080
Start value = 65536 - 46080 = 19456 = 0x4C00

So TH0 = 0x4C, TL0 = 0x00.

Maximum delay in Mode 1 is about 65536 x 1.085 = 71 ms.

## 50 ms delay code (Keil, 8051)
This code is for the Keil compiler. It will not compile with gcc on the Mac.

```c
#include <reg51.h>

void delay_50ms(void)
{
    TMOD = 0x01;        /* Timer 0, Mode 1 */
    TH0  = 0x4C;
    TL0  = 0x00;
    TR0  = 1;           /* start timer */
    while (TF0 == 0);   /* wait for overflow */
    TR0  = 0;           /* stop timer */
    TF0  = 0;           /* clear flag */
}
```

For 1 second, call `delay_50ms()` 20 times.
