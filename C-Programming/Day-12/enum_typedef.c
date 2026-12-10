#include <stdio.h>

typedef enum
{
    LED_OFF = 0,
    LED_ON  = 1
} led_state_t;

typedef unsigned char uint8;

void show(led_state_t s)
{
    if (s == LED_ON)
    {
        printf("LED is ON\n");
    }
    else
    {
        printf("LED is OFF\n");
    }
}

int main(void)
{
    uint8 count = 200;
    led_state_t state = LED_ON;

    show(state);
    state = LED_OFF;
    show(state);

    printf("count = %d, size = %zu byte\n", count, sizeof(count));

    return 0;
}
