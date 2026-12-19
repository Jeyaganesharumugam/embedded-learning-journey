# Day 18 Practice Questions

1. Why are hardware registers declared `volatile`?

   **Answer:** Their value can change without the program writing to it (for example an input register). `volatile` makes the compiler read it from memory every time.

2. What does `((gpio_t *)0x40010800)` mean?

   **Answer:** It treats the fixed address `0x40010800` as a pointer to a `gpio_t` structure, so `GPIOA->OUT` accesses the real register at that address.

3. What is the size of this union?
   ```c
   union U { uint8_t a; uint16_t b; uint32_t c; };
   ```
   **Answer:** 4 bytes. A union is as big as its largest member.

4. What is endianness?

   **Answer:** The order in which the bytes of a multi-byte value are stored. Little endian stores the low byte first. Big endian stores the high byte first.

5. In PIC16F877A, what does `TRISB = 0x00;` do?

   **Answer:** It makes all 8 pins of PORTB outputs. In TRIS registers, 0 = output and 1 = input.
