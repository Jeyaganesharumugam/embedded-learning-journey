# Day 07 Practice Questions

1. What is the difference between declaration and definition?

   **Answer:** A declaration tells the compiler the function's name, return type and parameters, for example `int add(int a, int b);`. A definition contains the actual code of the function inside `{ }`.

2. What does `void` mean?

   **Answer:** `void` means "no value". As a return type, the function returns nothing. Inside the brackets, as in `greet(void)`, the function takes no input.

3. Write a function that returns the square of a number.

   **Answer:**
   ```c
   int square(int n)
   {
       return n * n;
   }
   ```

4. Write a function that checks whether a number is even or odd.

   **Answer:**
   ```c
   void check_even_odd(int n)
   {
       if (n % 2 == 0)
       {
           printf("Even\n");
       }
       else
       {
           printf("Odd\n");
       }
   }
   ```

5. Find the resistor for Vs = 9 V, Vf = 2 V, I = 10 mA.

   **Answer:** R = (Vs - Vf) / I = (9 - 2) / 0.010 = 700 ohm. Use the standard value 750 ohm, which gives about 9.3 mA.