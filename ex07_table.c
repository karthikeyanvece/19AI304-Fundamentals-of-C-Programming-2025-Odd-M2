#include <stdio.h>

int main(void)
{
    int i;

    printf("Multiplication Table of 15\n");
    for (i = 1; i <= 10; i++)
        printf("15 x %d = %d\n", i, 15 * i);

    return 0;
}
