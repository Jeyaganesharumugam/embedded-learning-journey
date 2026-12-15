# Day 16 Practice Questions

1. What is the difference between a `.h` file and a `.c` file?

   **Answer:** A `.h` file declares what a module offers (functions, types, macros). A `.c` file contains the actual code.

2. What is the use of an include guard?

   **Answer:** It stops the same header from being included more than once in one file, which would cause redefinition errors.

3. Why is the `codes` table `static` in `seven_seg.c`?

   **Answer:** It stays private to that file. Other files cannot access or change it by mistake.

4. What happens if we compile only `main.c` with `gcc main.c`?

   **Answer:** The linker gives an error such as `undefined symbol seven_seg_code`, because the code in `seven_seg.c` was not compiled and linked.

5. What is the code for digit 0 on a common anode 7-segment display?

   **Answer:** `0xC0`. A common anode code is the inverse of the common cathode code: `~0x3F` = `0xC0` (for 8 bits).
