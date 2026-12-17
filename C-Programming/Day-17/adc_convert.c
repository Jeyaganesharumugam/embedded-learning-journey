#include <stdio.h>

/* ADC value to millivolts: mv = adc * vref / 2^bits */
float adc_to_mv(int adc, int bits, float vref_mv)
{
    return adc * vref_mv / (float)(1 << bits);
}

int main(void)
{
    int readings[4] = {0, 15, 64, 255};     /* 8-bit ADC, Vref = 5000 mV */

    printf("Step size (8-bit, 5 V) = %.2f mV\n", adc_to_mv(1, 8, 5000.0f));
    printf("Step size (10-bit, 5 V) = %.2f mV\n", adc_to_mv(1, 10, 5000.0f));

    for (int i = 0; i < 4; i++)
    {
        float mv = adc_to_mv(readings[i], 8, 5000.0f);
        float temp = mv / 10.0f;            /* LM35 gives 10 mV per degree C */

        printf("ADC = %3d -> %7.1f mV -> %5.1f C (LM35)\n", readings[i], mv, temp);
    }

    return 0;
}
