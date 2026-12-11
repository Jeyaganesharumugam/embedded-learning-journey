#include <stdio.h>

int find_max(const int *arr, int size)
{
    int max = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    return max;
}

void clear_buffer(unsigned char *buf, int size)
{
    for (int i = 0; i < size; i++)
    {
        buf[i] = 0;             /* changes the original array */
    }
}

int main(void)
{
    int adc[5] = {512, 530, 498, 505, 520};
    unsigned char buffer[4] = {1, 2, 3, 4};

    printf("Max = %d\n", find_max(adc, 5));

    clear_buffer(buffer, 4);
    printf("Buffer = %d %d %d %d\n", buffer[0], buffer[1], buffer[2], buffer[3]);

    return 0;
}
