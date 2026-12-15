#include <stdio.h>
#include "seven_seg.h"

static void print_segments(uint8_t code)
{
    const char names[7] = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};

    for (int i = 0; i < 7; i++)
    {
        if ((code >> i) & 1U)
        {
            putchar(names[i]);
        }
    }
}

int main(void)
{
    for (uint8_t d = 0; d <= 10; d++)
    {
        uint8_t code = seven_seg_code(d);

        printf("Digit %2u -> 0x%02X  segments: ", d, code);
        print_segments(code);
        putchar('\n');
    }

    return 0;
}
