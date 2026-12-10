# Day 12 Practice Questions

1. What is the difference between `#define` and `const`?

   **Answer:** `#define` is text replacement by the preprocessor and has no type. `const` is a typed variable that cannot be changed.

2. What does `enum` do?

   **Answer:** It gives readable names to integer constants, so `LED_ON` is clearer than `1`.

3. Why use `typedef unsigned char uint8;`?

   **Answer:** The name shows the size clearly (8 bits) and keeps the code the same across compilers.

4. What is the output?
   ```c
   #define SQUARE(x) x * x
   printf("%d\n", SQUARE(2 + 3));
   ```
   **Answer:** `11`, not 25. It becomes `2 + 3 * 2 + 3`. Correct macro: `#define SQUARE(x) ((x) * (x))`.

5. What is the machine cycle of an 8051 with an 11.0592 MHz crystal?

   **Answer:** 12 / 11.0592 MHz = about 1.085 microseconds.
