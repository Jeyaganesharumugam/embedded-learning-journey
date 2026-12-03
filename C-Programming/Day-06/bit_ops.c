#include <stdio.h>

static void print_bits(unsigned char v)
{
    for (int i = 7; i >= 0; i--)
    {
        printf("%d", (v >> i) & 1);
    }
}

int main(void)
{
    unsigned char a = 12;   /* 0000 1100 */
    unsigned char b = 10;   /* 0000 1010 */

    printf("a      = "); print_bits(a);      printf(" (%d)\n", a);
    printf("b      = "); print_bits(b);      printf(" (%d)\n", b);
    printf("a & b  = "); print_bits(a & b);  printf(" (%d)\n", a & b);
    printf("a | b  = "); print_bits(a | b);  printf(" (%d)\n", a | b);
    printf("a ^ b  = "); print_bits(a ^ b);  printf(" (%d)\n", a ^ b);
    printf("~a     = "); print_bits(~a);     printf(" (%d)\n", (unsigned char)~a);
    printf("a << 2 = "); print_bits(a << 2); printf(" (%d)\n", a << 2);
    printf("a >> 2 = "); print_bits(a >> 2); printf(" (%d)\n", a >> 2);

    return 0;
}