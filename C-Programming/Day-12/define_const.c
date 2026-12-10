#include <stdio.h>

#define LED_PIN 3
#define SET_BIT(reg, n)    ((reg) |= (1U << (n)))
#define CLEAR_BIT(reg, n)  ((reg) &= ~(1U << (n)))
#define CHECK_BIT(reg, n)  (((reg) >> (n)) & 1U)

int main(void)
{
    const int max_temp = 80;        /* cannot be changed later */
    unsigned char port = 0x00;

    SET_BIT(port, LED_PIN);
    printf("After set:   port = 0x%02X, LED bit = %u\n", port, CHECK_BIT(port, LED_PIN));

    CLEAR_BIT(port, LED_PIN);
    printf("After clear: port = 0x%02X, LED bit = %u\n", port, CHECK_BIT(port, LED_PIN));

    printf("Max temp = %d\n", max_temp);

    return 0;
}
