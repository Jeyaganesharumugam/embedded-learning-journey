#include <stdio.h>
#include <stdint.h>

typedef union
{
    uint16_t value;         /* one 16-bit number */
    uint8_t  bytes[2];      /* the same memory as two bytes */
} word_t;

int main(void)
{
    word_t w;

    w.value = 0x1234;

    printf("value    = 0x%04X\n", w.value);
    printf("bytes[0] = 0x%02X\n", w.bytes[0]);
    printf("bytes[1] = 0x%02X\n", w.bytes[1]);
    printf("sizeof(word_t) = %zu bytes\n", sizeof(word_t));

    if (w.bytes[0] == 0x34)
    {
        printf("This computer is little endian (low byte first)\n");
    }
    else
    {
        printf("This computer is big endian (high byte first)\n");
    }

    return 0;
}
