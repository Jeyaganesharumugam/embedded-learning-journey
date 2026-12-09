# Day 11: 8051 Ports and LED Blinking

## Ports
- 8051 has four 8-bit ports: P0, P1, P2, P3.
- Each port is a register. Writing a bit controls one pin.
- After reset, all port pins are HIGH (1).
- To use a pin as input, write 1 to it first.

## Special roles
| Port | Extra role |
|------|-----------|
| P0 | Low address / data bus. Needs external pull-ups. |
| P1 | General I/O only |
| P2 | High address bus |
| P3 | Serial (RXD, TXD), interrupts, timers |

## LED connection
- P1.0 -> resistor (330 ohm) -> LED -> GND: pin HIGH = LED ON.
- VCC -> resistor -> LED -> P1.0: pin LOW = LED ON (sinking). This is more common on 8051 because the pin can sink more current than it can source.

## LED blink code (Keil, 8051)
This code is for the Keil compiler. It will not compile with gcc on the Mac.

```c
#include <reg51.h>

sbit LED = P1^0;

void delay(unsigned int count)
{
    unsigned int i, j;
    for (i = 0; i < count; i++)
        for (j = 0; j < 120; j++);
}

void main(void)
{
    while (1)
    {
        LED = 0;        /* LED ON  (active low) */
        delay(500);
        LED = 1;        /* LED OFF */
        delay(500);
    }
}
```

## Notes
- `sbit` names a single pin. `P1 = 0xFF;` writes the whole port.
- The delay is approximate. Timers (later) give accurate delays.
