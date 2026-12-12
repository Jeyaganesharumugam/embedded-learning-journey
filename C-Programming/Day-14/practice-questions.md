# Day 14 Practice Questions

1. In `led_chaser.c`, why is `set_led` given a pointer to `port_t`?

   **Answer:** C passes copies to functions. With a pointer, the function changes the original port value.

2. What does `p1.value = 0x24;` show on 8 LEDs (bit 7 to bit 0)?

   **Answer:** `--*--*--` (bit 5 and bit 2 are 1).

3. Write one line to turn ON bit 4 of `p1.value`.

   **Answer:** `SET_BIT(p1.value, 4);`

4. What is baud rate?

   **Answer:** The number of bits sent per second on a serial line. 9600 baud means 9600 bits per second.

5. What value is loaded in TH1 for 9600 baud with an 11.0592 MHz crystal?

   **Answer:** `0xFD` (253).
