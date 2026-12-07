# Day 09: Pointers (Basics)

## Key ideas
- A pointer is a variable that stores the address of another variable.
- `&x` gives the address of `x`.
- `int *p` declares a pointer to an int.
- `*p` reads or changes the value at that address.
- Pointers let a function change the caller's variables.

## Why it matters in embedded
Hardware registers sit at fixed addresses. Embedded C uses pointers to read and write them.

## How to run
```bash
gcc -Wall -Wextra pointers.c -o /tmp/pointers && /tmp/pointers
gcc -Wall -Wextra swap.c -o /tmp/swap && /tmp/swap
```

## Programs
- `pointers.c`: address and value
- `swap.c`: swap two numbers using pointers
