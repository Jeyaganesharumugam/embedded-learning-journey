#include <stdio.h>

int main(void)
{
    int x = 10;
    int *p = &x;    /* p stores the address of x */

    printf("Value of x = %d\n", x);
    printf("Address of x = %p\n", (void *)&x);
    printf("Value stored in p = %p\n", (void *)p);
    printf("Value at p = %d\n", *p);

    *p = 25;        /* change x through the pointer */
    printf("New value of x = %d\n", x);

    return 0;
}
