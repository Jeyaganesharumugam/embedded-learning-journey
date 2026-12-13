#include <stdio.h>

typedef void (*command_t)(void);

void led_on(void)
{
    printf("LED ON\n");
}

void led_off(void)
{
    printf("LED OFF\n");
}

void buzzer_on(void)
{
    printf("BUZZER ON\n");
}

int main(void)
{
    command_t table[3] = {led_on, led_off, buzzer_on};
    const char *names[3] = {"led_on", "led_off", "buzzer_on"};

    for (int i = 0; i < 3; i++)
    {
        printf("Call %s -> ", names[i]);
        table[i]();                 /* call a function through its pointer */
    }

    return 0;
}
