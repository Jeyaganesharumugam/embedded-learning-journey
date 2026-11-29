#include <stdio.h>

int main(void)
{
    int count = 5;
    printf("Before : %d\n", count);

    count = 10;
    printf("After  : %d\n", count);

    printf("int   : %zu bytes\n", sizeof(int));
    printf("float : %zu bytes\n", sizeof(float));
    printf("char  : %zu byte\n", sizeof(char));

    return 0;
}