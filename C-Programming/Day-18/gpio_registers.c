#include <stdio.h>
#include <stdint.h>

#define SET_BIT(reg, n)    ((reg) |= (uint8_t)(1U << (n)))
#define CLEAR_BIT(reg, n)  ((reg) &= (uint8_t)~(1U << (n)))

/* A GPIO port is a group of registers. */
typedef struct
{
    volatile uint8_t DIR;   /* 1 = output, 0 = input (in this example) */
    volatile uint8_t OUT;   /* output value */
    volatile uint8_t IN;    /* input value */
} gpio_t;

/* On a real microcontroller the port sits at a fixed address, for example:
   #define GPIOA ((gpio_t *)0x40010800)
   Here we use a normal variable so the program runs on the Mac. */
static gpio_t fake_gpioa = {0, 0, 0};
#define GPIOA (&fake_gpioa)

void gpio_pin_output(gpio_t *port, int pin)
{
    SET_BIT(port->DIR, pin);
}

void gpio_write(gpio_t *port, int pin, int level)
{
    if (level)
    {
        SET_BIT(port->OUT, pin);
    }
    else
    {
        CLEAR_BIT(port->OUT, pin);
    }
}

int main(void)
{
    gpio_pin_output(GPIOA, 5);
    gpio_pin_output(GPIOA, 6);

    gpio_write(GPIOA, 5, 1);
    gpio_write(GPIOA, 6, 1);
    printf("DIR = 0x%02X, OUT = 0x%02X\n", GPIOA->DIR, GPIOA->OUT);

    gpio_write(GPIOA, 5, 0);
    printf("DIR = 0x%02X, OUT = 0x%02X\n", GPIOA->DIR, GPIOA->OUT);

    return 0;
}
