#include <stdio.h>
#include <stdint.h>

#define SET_BIT(reg, n)    ((reg) |= (1U << (n)))
#define CLEAR_BIT(reg, n)  ((reg) &= ~(1U << (n)))

typedef enum
{
    LED_OFF = 0,
    LED_ON  = 1
} led_state_t;

typedef struct
{
    uint8_t value;      /* simulates an 8-bit port register */
} port_t;

void set_led(port_t *port, int pin, led_state_t state)
{
    if (state == LED_ON)
    {
        SET_BIT(port->value, pin);
    }
    else
    {
        CLEAR_BIT(port->value, pin);
    }
}

void show_port(const port_t *port)
{
    printf("P1 = 0x%02X  ", port->value);

    for (int i = 7; i >= 0; i--)
    {
        putchar(((port->value >> i) & 1U) ? '*' : '-');
    }

    putchar('\n');
}

int main(void)
{
    port_t p1 = {0x00};
    const uint8_t patterns[4] = {0x81, 0x42, 0x24, 0x18};

    printf("--- Chaser: one LED moves left ---\n");
    for (int pin = 0; pin < 8; pin++)
    {
        p1.value = 0x00;
        set_led(&p1, pin, LED_ON);
        show_port(&p1);
    }

    printf("--- Patterns from an array ---\n");
    for (int i = 0; i < 4; i++)
    {
        p1.value = patterns[i];
        show_port(&p1);
    }

    return 0;
}
