# Day 14: 8051 UART (Serial) Basics

## What is UART?
- UART = Universal Asynchronous Receiver Transmitter.
- Two wires for data: TXD (P3.1) and RXD (P3.0), plus a common GND.
- Asynchronous: no clock wire. Both sides agree on the same baud rate.

## Frame format (8N1)
1 start bit (0) + 8 data bits + 1 stop bit (1) = 10 bits per character.

## Registers
| Register | Use |
|----------|-----|
| SBUF | Write to send a byte. Read to get the received byte. |
| SCON | Serial control. `0x50` = Mode 1 (8-bit UART), receiver enabled. |
| TMOD | `0x20` = Timer 1, Mode 2 (8-bit auto-reload) for the baud rate. |
| TH1 | Reload value that sets the baud rate. |
| TI | Transmit flag. 1 when the byte has been sent. Clear it in software. |
| RI | Receive flag. 1 when a byte has arrived. Clear it in software. |

## Baud rate (11.0592 MHz crystal, SMOD = 0)
TH1 = 256 - (11059200 / 384 / baud)

| Baud | TH1 |
|------|-----|
| 9600 | 0xFD (253) |
| 4800 | 0xFA (250) |

Example for 9600: 11059200 / 384 = 28800. 28800 / 9600 = 3. TH1 = 256 - 3 = 253 = 0xFD.

## Send one character (Keil, 8051)
This code is for the Keil compiler. It will not compile with gcc on the Mac.

```c
#include <reg51.h>

void uart_init(void)
{
    TMOD = 0x20;        /* Timer 1, Mode 2 */
    TH1  = 0xFD;        /* 9600 baud */
    SCON = 0x50;        /* Mode 1, REN = 1 */
    TR1  = 1;           /* start Timer 1 */
}

void uart_send(char c)
{
    SBUF = c;
    while (TI == 0);    /* wait until sent */
    TI = 0;
}

void main(void)
{
    uart_init();

    while (1)
    {
        uart_send('A');
    }
}
```

## Note
The 8051 pins use 5 V logic (TTL). A PC serial port or USB needs a converter such as MAX232 or a USB-to-serial module.
