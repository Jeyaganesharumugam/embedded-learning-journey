#include <stdio.h>

int main(void)
{
    int num = 10;

    printf("Decimal: %d\n", num);
    printf("Hex    : 0x%X\n", num);
    printf("Octal  : %o\n", num);

    printf("Binary : ");
    for (int i = 7; i >= 0; i--)
    {
        printf("%d", (num >> i) & 1);
    }
    printf("\n");

    return 0;
}