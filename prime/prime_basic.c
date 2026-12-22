#include <stdio.h>

int main(void)
{
    int n, i;
    int prime;

    while (1)
    {
        printf("Enter a number: ");

        if (scanf("%d", &n) != 1)
        {
            printf("Invalid input. Please enter a valid integer.\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }

            continue;
        }

        prime = 1;

        if (n <= 1)
        {
            prime = 0;
        }
        else
        {
            for (i = 2; i <= n / i; i++)
            {
                if (n % i == 0)
                {
                    prime = 0;
                    break;
                }
            }
        }

        if (prime)
        {
            printf("%d is a prime number.\n", n);
        }
        else
        {
            printf("%d is not a prime number.\n", n);
        }

        break;
    }

    return 0;
}