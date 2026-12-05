# Day 08 Practice Questions

1. What is an array?

   **Answer:** An array is a collection of values of the same data type, stored in continuous memory under one name.

2. For `int a[10]`, what are the first and last index?

   **Answer:** The first index is 0 and the last index is 9. So we use `a[0]` to `a[9]`.

3. Write a program to find the minimum value in an array.

   **Answer:**
   ```c
   #include <stdio.h>

   int main(void)
   {
       int a[5] = {25, 12, 40, 8, 31};
       int min = a[0];

       for (int i = 1; i < 5; i++)
       {
           if (a[i] < min)
           {
               min = a[i];
           }
       }

       printf("Minimum = %d\n", min);

       return 0;
   }
   ```
   Output: `Minimum = 8`

4. What is a floating pin?

   **Answer:** A floating pin is an input pin that is not connected to VCC or GND. It can randomly read 0 or 1.

5. With a pull-up, what does the pin read when the switch is pressed?

   **Answer:** It reads 0, because the pressed switch connects the pin to GND.