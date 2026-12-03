#include <stdio.h>

static void print_port(const char *msg, unsigned char port)
{
    printf("%-18s: ", msg);
    for (int i = 7; i >= 0; i--)
    {
        printf("%d", (port >> i) & 1);
    }
    printf("\n");
}

int main(void)
{
    unsigned char port = 0x00;

    print_port("Start", port);

    port |= (1 << 0);                       /* SET bit 0 */
    print_port("Set bit 0", port);

    port |= (1 << 3);                       /* SET bit 3 */
    print_port("Set bit 3", port);

    port &= ~(1 << 0);                      /* CLEAR bit 0 */
    print_port("Clear bit 0", port);

    port ^= (1 << 3);                       /* TOGGLE bit 3 */
    print_port("Toggle bit 3", port);

    port ^= (1 << 5);                       /* TOGGLE bit 5 */
    print_port("Toggle bit 5", port);

    if (port & (1 << 5))                    /* CHECK bit 5 */
    {
        printf("Bit 5 is ON\n");
    }

    return 0;
}