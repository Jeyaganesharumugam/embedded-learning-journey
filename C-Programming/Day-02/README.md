# Day 02: Variables and Data Types

## Key ideas
A variable is a named memory location used to store data.

| Data type | Stores | Format specifier | Size on my Mac |
|-----------|--------|------------------|----------------|
| `int` | Whole number | `%d` | 4 bytes |
| `float` | Decimal number | `%f` | 4 bytes |
| `char` | Single character | `%c` | 1 byte |

`sizeof` gives the size in bytes. It is printed using `%zu`. The size of `int` can differ between compilers.

## How to run
```bash
gcc -Wall -Wextra variables.c -o variables
./variables
```

## Programs
- `variables.c`
- `sizes.c`
- `student.c`