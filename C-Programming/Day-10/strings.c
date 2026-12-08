#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[20] = "Embedded";

    printf("String = %s\n", name);
    printf("First letter = %c\n", name[0]);
    printf("Length = %zu\n", strlen(name));
    printf("Array size = %zu\n", sizeof(name));

    return 0;
}
