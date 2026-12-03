# Day 06 Practice Questions

1. What is the difference between `&&` and `&`?

   **Answer:** `&&` is a logical operator. It treats the whole value as true or false and gives 1 or 0. `&` is a bitwise operator. It compares each bit of the two values separately. Example: `12 && 10` gives 1, but `12 & 10` gives 8.

2. How do you set bit 4 of a register?

   **Answer:** Use OR with a mask: `reg |= (1 << 4);`. This makes bit 4 equal to 1 and does not change the other bits.

3. How do you clear bit 2 of a register?

   **Answer:** Use AND with an inverted mask: `reg &= ~(1 << 2);`. This makes bit 2 equal to 0 and does not change the other bits.

4. What is 0x2F in decimal and binary?

   **Answer:** 0x2F = 47 in decimal and 0010 1111 in binary. (2 x 16 + 15 = 47)

5. What does `x << 3` do to the value of x?

   **Answer:** It shifts the bits of x three places to the left, which multiplies x by 2^3 = 8. Example: `5 << 3` = 40.