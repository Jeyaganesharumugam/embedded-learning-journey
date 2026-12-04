#include <stdio.h>

float led_resistor(float vs, float vf, float current)
{
    return (vs - vf) / current;
}

int main(void)
{
    float r = led_resistor(5.0f, 2.0f, 0.010f);   /* 5 V, 2 V, 10 mA */

    printf("Resistor needed = %.0f ohm\n", r);

    return 0;
}