#include <stdio.h>

int main(void)
{
    float voltage;

    printf("Enter input voltage (0 to 5): ");
    scanf("%f", &voltage);

    if (voltage < 0 || voltage > 5)
    {
        printf("Out of range\n");
    }
    else if (voltage >= 2.0)
    {
        printf("Logic HIGH (1)\n");
    }
    else if (voltage <= 0.8)
    {
        printf("Logic LOW (0)\n");
    }
    else
    {
        printf("Undefined\n");
    }

    return 0;
}