#include <stdio.h>

int main(void)
{
    int marks[5] = {10, 20, 30, 40, 50};
    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        printf("marks[%d] = %d\n", i, marks[i]);
        sum = sum + marks[i];
    }

    printf("Sum = %d\n", sum);
    printf("Average = %d\n", sum / 5);

    return 0;
}