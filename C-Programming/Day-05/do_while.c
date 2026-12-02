#include <stdio.h>

int main(void)
{
    int count = 0;

    do
    {
        printf("count = %d\n", count);
        count--;
    } while (count > 0);

    return 0;
}