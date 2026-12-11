#include <stdio.h>

int main(void)
{
    int a[4] = {10, 20, 30, 40};
    int *p = a;                 /* array name = address of first element */

    for (int i = 0; i < 4; i++)
    {
        printf("a[%d] = %d, *(p + %d) = %d\n", i, a[i], i, *(p + i));
    }

    printf("Step between elements = %td bytes\n",
           (char *)(p + 1) - (char *)p);

    return 0;
}
