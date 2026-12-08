# Day 10: Strings

## Key ideas
- A string is a `char` array that ends with `'\0'` (null character).
- `"UART"` needs 5 bytes: 4 letters and `'\0'`.
- `strlen` counts letters, not `'\0'`.
- `sizeof` on an array gives the full array size in bytes.

## How to run
```bash
gcc -Wall -Wextra strings.c -o /tmp/strings_demo && /tmp/strings_demo
gcc -Wall -Wextra string_length.c -o /tmp/string_length && /tmp/string_length
```

## Programs
- `strings.c`: print, length and size
- `string_length.c`: own length function using a pointer
