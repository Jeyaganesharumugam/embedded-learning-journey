#include <stdio.h>

int length(const char *s)
{
    int count = 0;

    while (*s != '\0')
    {
        count++;
        s++;        /* move to the next character */
    }

    return count;
}

int main(void)
{
    printf("Length = %d\n", length("UART"));

    return 0;
}
