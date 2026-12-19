#include <stdio.h>

int main(void)
{
    int n, i = 2, isPrime = 1;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) return 1;

    if (n <= 1)
        isPrime = 0;
    else
    {
        while (i <= n / i)
        {
            if (n % i == 0)
            {
                isPrime = 0;
                break;
            }
            i++;
        }
    }

    if (isPrime)
        printf("%d is a prime number\n", n);
    else
        printf("%d is not a prime number\n", n);

    return 0;
}
