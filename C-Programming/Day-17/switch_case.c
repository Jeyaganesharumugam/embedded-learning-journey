#include <stdio.h>

int main(void)
{
    char command = 'b';     /* try 'a', 'b', 'c' and something else */

    switch (command)
    {
        case 'a':
            printf("LED ON\n");
            break;
        case 'b':
            printf("LED OFF\n");
            break;
        case 'c':
            printf("BUZZER ON\n");
            break;
        default:
            printf("Unknown command\n");
            break;
    }

    return 0;
}
