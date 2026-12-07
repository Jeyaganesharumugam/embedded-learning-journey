# Day 09 Practice Questions

1. What is a pointer?

   **Answer:** A variable that stores the address of another variable.

2. What is the difference between `&` and `*`?

   **Answer:** `&` gives the address of a variable. `*` gives the value at the address stored in a pointer.

3. What is the output?
   ```c
   int a = 4;
   int *p = &a;
   *p = *p + 3;
   printf("%d\n", a);
   ```
   **Answer:** `7`

4. Why does `swap` need pointers?

   **Answer:** C passes copies of values to a function. With addresses, the function can change the original variables.

5. Why is a base resistor used with a transistor?

   **Answer:** It limits the base current and protects the microcontroller pin.
