#include <stdio.h>

struct Sensor
{
    int id;
    int value;
};

void print_sensor(const struct Sensor *s)
{
    printf("Sensor %d = %d\n", s->id, s->value);   /* -> with a pointer */
}

int main(void)
{
    struct Sensor temp = {1, 31};
    struct Sensor list[2] = {{1, 31}, {2, 45}};

    print_sensor(&temp);

    for (int i = 0; i < 2; i++)
    {
        print_sensor(&list[i]);
    }

    return 0;
}
