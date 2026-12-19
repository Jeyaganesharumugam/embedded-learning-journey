# Day 18: Hardware Registers in C and Unions

## Key ideas
- A peripheral (GPIO, timer, UART) is a group of registers at fixed memory addresses.
- In C we model it as a `struct` and access it through a pointer: `GPIOA->OUT`.
- Registers are `volatile`, because hardware can change them.
- Real code uses a fixed address: `#define GPIOA ((gpio_t *)0x40010800)`. In this exercise we use a normal variable, so it runs on the Mac.
- A `union` stores different members in the same memory. Its size is the size of its largest member.
- Endianness: little endian stores the low byte first. big endian stores the high byte first.

## Why it matters in embedded
- Every driver reads and writes registers through pointers to structures.
- A union is used to view one value as bytes (UART send, protocol packets).
- Endianness matters when two devices exchange multi-byte data.

## How to run
```bash
gcc -Wall -Wextra gpio_registers.c -o /tmp/gpio_registers && /tmp/gpio_registers
gcc -Wall -Wextra union_bytes.c -o /tmp/union_bytes && /tmp/union_bytes
```

## Programs
- `gpio_registers.c`: simulated GPIO port using struct, pointer, volatile and bit macros
- `union_bytes.c`: one 16-bit value viewed as two bytes, and an endianness check
