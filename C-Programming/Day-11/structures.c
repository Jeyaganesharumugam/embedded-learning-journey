#include <stdio.h>

struct Student
{
    int id;
    float marks;
    char grade;
};

int main(void)
{
    struct Student s1 = {101, 82.5f, 'A'};

    printf("ID = %d\n", s1.id);
    printf("Marks = %.1f\n", s1.marks);
    printf("Grade = %c\n", s1.grade);

    s1.marks = 90.0f;
    printf("New marks = %.1f\n", s1.marks);

    return 0;
}
