#include <stdio.h>

int main(void)
{
    int i, j;

    printf("0\n");

    for (i = 7; i >= 1; i--)
    {
        for (j = i; j <= 7; j++)
            printf("%d ", j);

        printf("0 ");

        for (j = 7; j >= i; j--)
        {
            printf("%d", j);
            if (j > i) printf(" ");
        }

        printf("\n");
    }

    return 0;
}
