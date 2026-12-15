# Day 16: 7-Segment Display with 8051

## What is it?
A 7-segment display has 7 LEDs (a, b, c, d, e, f, g) and a decimal point (dp), arranged to show digits.

```
 aaa
f   b
 ggg
e   c
 ddd   dp
```

## Two types
| Type | Common pin | Segment ON when |
|------|-----------|-----------------|
| Common cathode | GND | pin = 1 |
| Common anode | VCC | pin = 0 |

Use a 330 ohm resistor for each segment (same idea as the LED resistor on Day 07).

## Connection
Port P1 -> segments: P1.0 = a, P1.1 = b, ... P1.6 = g, P1.7 = dp.

## Digit codes
| Digit | Common cathode | Common anode |
|-------|----------------|--------------|
| 0 | 0x3F | 0xC0 |
| 1 | 0x06 | 0xF9 |
| 2 | 0x5B | 0xA4 |
| 3 | 0x4F | 0xB0 |
| 4 | 0x66 | 0x99 |
| 5 | 0x6D | 0x92 |
| 6 | 0x7D | 0x82 |
| 7 | 0x07 | 0xF8 |
| 8 | 0x7F | 0x80 |
| 9 | 0x6F | 0x90 |

Common anode code = inverse of the common cathode code.

Example: digit 1 uses segments b and c. Bit 1 and bit 2 = 1. Binary 0000 0110 = 0x06.

## Count 0 to 9 (Keil, 8051, common cathode)
This code is for the Keil compiler. It will not compile with gcc on the Mac.

```c
#include <reg51.h>

unsigned char code digits[10] =
    {0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F};

void delay_ms(unsigned int ms)
{
    unsigned int i, j;
    for (i = 0; i < ms; i++)
        for (j = 0; j < 120; j++);
}

void main(void)
{
    unsigned char n;

    while (1)
    {
        for (n = 0; n < 10; n++)
        {
            P1 = digits[n];     /* lookup table */
            delay_ms(1000);
        }
    }
}
```

## Notes
- `code` is a Keil keyword. It stores the table in ROM (Flash) and saves the small 128 byte RAM.
- A lookup table (array) is simpler and faster than many if/else lines.
