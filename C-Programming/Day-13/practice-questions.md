# Day 13 Practice Questions

1. What does the array name `a` represent?

   **Answer:** The address of the first element, `&a[0]`.

2. What is `*(a + 2)` the same as?

   **Answer:** `a[2]`.

3. What is the output?
   ```c
   int a[3] = {5, 6, 7};
   int *p = a;
   p++;
   printf("%d\n", *p);
   ```
   **Answer:** `6`. After `p++`, `p` points to `a[1]`.

4. Why do we pass the array size to a function?

   **Answer:** The function receives only an address. It cannot know how many elements the array has.

5. Name the 8051 interrupt sources and their vector addresses.

   **Answer:** External 0 (0003H), Timer 0 (000BH), External 1 (0013H), Timer 1 (001BH), Serial (0023H). Reset is at 0000H.
