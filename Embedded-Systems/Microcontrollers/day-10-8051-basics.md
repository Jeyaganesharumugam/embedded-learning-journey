# Day 10: 8051 Microcontroller Basics

## Microprocessor vs microcontroller
- Microprocessor: CPU only. Memory and peripherals are added outside.
- Microcontroller: CPU, memory and peripherals in one chip.

## Classic 8051 features
| Feature | Value |
|---------|-------|
| CPU | 8-bit |
| Program memory (ROM) | 4 KB |
| Data memory (RAM) | 128 bytes |
| I/O ports | 4 ports (P0 to P3), 32 pins |
| Timers | 2 (16-bit) |
| Serial port (UART) | 1 |
| Interrupt sources | 5 |
| Package | 40-pin DIP |

## Notes
- P0 has no internal pull-up. Add external pull-ups when using it as I/O.
- A common crystal is 11.0592 MHz, which gives accurate baud rates.
- One machine cycle is 12 clock cycles in the classic 8051.
