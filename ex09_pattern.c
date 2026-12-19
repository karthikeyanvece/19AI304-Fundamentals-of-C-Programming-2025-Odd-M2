#include <stdio.h>

int main(void)
{
    int i, j;

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= 5; j++)
        {
            if (i == 1)
                printf("%d", j);
            else if (i == 5)
                printf("%d", 6 - j);
            else if (j == 1)
                printf("%d", i);
            else if (j == 5)
                printf("%d", 6 - i);
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}
