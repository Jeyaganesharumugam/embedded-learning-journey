#include "seven_seg.h"

/* Bit 0 = a, bit 1 = b, ... bit 6 = g, bit 7 = dp */
static const uint8_t codes[10] =
{
    0x3F,   /* 0 */
    0x06,   /* 1 */
    0x5B,   /* 2 */
    0x4F,   /* 3 */
    0x66,   /* 4 */
    0x6D,   /* 5 */
    0x7D,   /* 6 */
    0x07,   /* 7 */
    0x7F,   /* 8 */
    0x6F    /* 9 */
};

uint8_t seven_seg_code(uint8_t digit)
{
    if (digit > 9)
    {
        return 0x00;
    }

    return codes[digit];
}
