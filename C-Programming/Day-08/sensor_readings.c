#include <stdio.h>

int main(void)
{
    int adc[5] = {512, 530, 498, 505, 520};
    int max = adc[0];
    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        sum += adc[i];
        if (adc[i] > max)
        {
            max = adc[i];
        }
    }

    printf("Average reading = %d\n", sum / 5);
    printf("Maximum reading = %d\n", max);

    return 0;
}