# Day 13: Pointers and Arrays

## Key ideas
- An array name gives the address of its first element: `a` is `&a[0]`.
- `*(p + i)` is the same as `a[i]`.
- `p + 1` moves by one element, not one byte. For `int` it moves 4 bytes.
- When an array is passed to a function, only its address is passed. The function can change the original array.
- The function does not know the array size, so we pass the size too.
- `const int *arr` means the function will only read the array.

## Why it matters in embedded
Buffers (UART receive buffer, ADC samples) are arrays. Functions take a pointer and a size to work on them.

## How to run
```bash
gcc -Wall -Wextra pointer_arithmetic.c -o /tmp/pointer_arithmetic && /tmp/pointer_arithmetic
gcc -Wall -Wextra array_function.c -o /tmp/array_function && /tmp/array_function
```

## Programs
- `pointer_arithmetic.c`: array access with a pointer
- `array_function.c`: pass an array to functions (max and clear)
