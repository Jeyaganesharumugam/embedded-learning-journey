#ifndef SEVEN_SEG_H
#define SEVEN_SEG_H

#include <stdint.h>

/* Returns the common cathode segment code for a digit 0 to 9.
   Returns 0x00 (all segments off) for any other value. */
uint8_t seven_seg_code(uint8_t digit);

#endif
