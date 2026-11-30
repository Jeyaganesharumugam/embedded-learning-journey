# Day 03: Operators and Input

## Key ideas
Arithmetic operators work on numbers. `scanf` reads input from the keyboard.

| Operator | Meaning | 17 and 5 |
|----------|---------|----------|
| `+` | Add | 22 |
| `-` | Subtract | 12 |
| `*` | Multiply | 85 |
| `/` | Divide | 3 |
| `%` | Remainder | 2 |

- `int / int` gives an `int`, so `17 / 5` is `3`, not `3.4`.
- `scanf("%d", &a)` stores the typed value in `a`. `&a` is the address of `a`.
- `scanf` uses `%f` for float. Decimal places like `%.2f` are only for `printf`.

## How to run
```bash
gcc -Wall -Wextra operators.c -o operators
./operators
```

## Programs
- `operators.c`
- `input.c`
- `ohms_law.c`