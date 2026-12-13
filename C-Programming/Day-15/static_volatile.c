#include <stdio.h>

volatile int button_pressed = 0;    /* may change outside normal code flow */

int counter(void)
{
    static int count = 0;           /* keeps its value between calls */
    count++;
    return count;
}

int normal_counter(void)
{
    int count = 0;                  /* created again on every call */
    count++;
    return count;
}

int main(void)
{
    for (int i = 0; i < 3; i++)
    {
        printf("static = %d, normal = %d\n", counter(), normal_counter());
    }

    /* On a microcontroller an ISR would set this flag. */
    button_pressed = 1;

    if (button_pressed)
    {
        printf("Button flag is set\n");
    }

    return 0;
}
