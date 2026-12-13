# Day 15: static, volatile and Function Pointers

## Key ideas
- `static` inside a function: the variable keeps its value between calls.
- `static` on a global variable or function: it is private to that file.
- `volatile`: the value can change outside the normal code flow (ISR, hardware register). The compiler must read it from memory every time and must not optimise it away.
- A function pointer stores the address of a function: `void (*fp)(void)`.
- `typedef void (*command_t)(void);` makes it easy to use.
- A table of function pointers is used for commands, state machines and interrupt handlers.

## Why it matters in embedded
- A flag set in an ISR and read in `main` must be `volatile`.
- Hardware registers are `volatile`.
- Drivers use callbacks (function pointers).

## How to run
```bash
gcc -Wall -Wextra static_volatile.c -o /tmp/static_volatile && /tmp/static_volatile
gcc -Wall -Wextra function_pointer.c -o /tmp/function_pointer && /tmp/function_pointer
```

## Programs
- `static_volatile.c`: static counter and a volatile flag
- `function_pointer.c`: table of function pointers
