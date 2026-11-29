#include <stdio.h>

int main(void)
{
    int age = 22;
    float voltage = 3.3f;
    char grade = 'A';

    printf("Age     : %d\n", age);
    printf("Voltage : %.2f V\n", voltage);
    printf("Grade   : %c\n", grade);

    return 0;
}