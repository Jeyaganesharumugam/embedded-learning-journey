# Day 15 Practice Questions

1. What is the output of calling `counter()` three times (static `count`)?

   **Answer:** `1`, `2`, `3`. The static variable keeps its value.

2. What does `volatile` mean?

   **Answer:** The variable can change at any time outside the normal program flow, for example in an ISR or a hardware register. The compiler must always read it from memory.

3. Can a variable be both `const` and `volatile`?

   **Answer:** Yes. A read-only hardware status register is an example. The program does not change it, but the hardware does.

4. Why must a flag shared between an ISR and `main` be `volatile`?

   **Answer:** Without `volatile`, the compiler may keep the value in a CPU register and `main` will never see the change made by the ISR.

5. What command makes the LCD show the cursor at the start of line 2?

   **Answer:** `0xC0`.
