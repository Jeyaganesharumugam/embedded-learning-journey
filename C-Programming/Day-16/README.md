# Day 16: Header Files and Multiple Source Files

## Key ideas
- Real embedded projects have many files. Each module has a `.h` (what it offers) and a `.c` (how it works).
- The header declares functions. The `.c` file defines them.
- `#include "file.h"` is for our own headers. `#include <file.h>` is for system headers.
- Include guard (`#ifndef` / `#define` / `#endif`) stops a header from being included twice.
- `static` on a global variable or function keeps it private to that `.c` file.
- Compile all `.c` files together: `gcc main.c seven_seg.c -o program`.

## Why it matters in embedded
Firmware is split into modules like `led.c`, `uart.c`, `lcd.c`. Each module has its own header, and `main.c` only includes what it needs.

## Files
- `seven_seg.h`: declaration and include guard
- `seven_seg.c`: lookup table (private) and function
- `main.c`: prints the code and segments for each digit

## How to run
```bash
gcc -Wall -Wextra main.c seven_seg.c -o /tmp/seven_seg && /tmp/seven_seg
```
