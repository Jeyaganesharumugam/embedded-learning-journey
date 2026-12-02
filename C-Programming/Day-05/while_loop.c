#include <stdio.h>

int main(void)
{
    int count = 5;                 // start

    while (count > 0)              // condition
    {
        printf("%d\n", count);
        count--;                   // update
    }

    printf("Start!\n");
    return 0;
}