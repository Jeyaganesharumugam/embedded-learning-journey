#include <stdio.h>

int main(void)
{
    printf("A B | AND OR NAND NOR XOR\n");

    for (int a = 0; a <= 1; a++)
    {
        for (int b = 0; b <= 1; b++)
        {
          printf("%d %d |  %d  %d    %d   %d   %d\n",
          a, b, a && b, a || b, !(a && b), !(a || b), a ^ b);
        }
    }

    printf("NOT 0 = %d\n", !0);
    printf("NOT 1 = %d\n", !1);

    return 0;
}