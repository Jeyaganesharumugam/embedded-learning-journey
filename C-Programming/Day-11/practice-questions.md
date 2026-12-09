# Day 11 Practice Questions

1. What is a structure?

   **Answer:** A user-defined type that groups variables of different data types under one name.

2. What is the difference between an array and a structure?

   **Answer:** An array holds many values of the same type. A structure holds values of different types.

3. When do we use `->`?

   **Answer:** When we access a member through a pointer to a structure. `s->value` is the same as `(*s).value`.

4. What is the output?
   ```c
   struct P { int x; int y; };
   struct P a = {2, 5};
   printf("%d\n", a.x + a.y);
   ```
   **Answer:** `7`

5. Which port is used as the address/data bus in 8051 external memory mode?

   **Answer:** P0 (low address and data) and P2 (high address).
