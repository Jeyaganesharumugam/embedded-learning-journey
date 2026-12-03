# Day 06: Binary, Hex and Bit Operations

- 1 bit = 0 or 1. 8 bits = 1 byte.
- 4 bits = 1 hex digit (0-9, A-F). Example: 1111 1111 = 0xFF = 255.
- Microcontroller registers are written in hex in datasheets.
- Each bit of a port register controls one pin (1 = high, 0 = low).

| Task | C code |
|------|--------|
| Set bit n | `reg \|= (1 << n)` |
| Clear bit n | `reg &= ~(1 << n)` |
| Toggle bit n | `reg ^= (1 << n)` |
| Check bit n | `reg & (1 << n)` |

- Left shift by n = multiply by 2^n. Right shift by n = divide by 2^n.