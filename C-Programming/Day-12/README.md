# Day 12: #define, const, enum and typedef

## Key ideas
- `#define` is replaced by the preprocessor before compiling. No memory is used.
- `const` makes a variable read-only. It has a type and uses memory.
- `enum` gives names to integer values (`LED_OFF`, `LED_ON`).
- `typedef` creates a new name for a type (`uint8`).
- Wrap macro arguments in brackets: `((reg) |= (1U << (n)))`.
- `volatile` tells the compiler a value can change outside the code (a hardware register). We will use it with registers later.

## How to run
```bash
gcc -Wall -Wextra define_const.c -o /tmp/define_const && /tmp/define_const
gcc -Wall -Wextra enum_typedef.c -o /tmp/enum_typedef && /tmp/enum_typedef
```

## Programs
- `define_const.c`: bit macros from Day 06 as `#define`
- `enum_typedef.c`: enum for LED state and typedef for `uint8`
