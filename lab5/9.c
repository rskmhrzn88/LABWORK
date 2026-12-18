//WAP to find prime number between any ranges of two numbers given by user.

#include <stdio.h>

int main()
{
    int n1, n2, i, j, count;

    printf("Enter the starting number: ");
    scanf("%d", &n1);

    printf("Enter the ending number: ");
    scanf("%d", &n2);

    printf("Prime numbers between %d and %d are:\n", n1, n2);

    for (i = n1; i <= n2; i++)
    {
        count = 0;

        for (j = 1; j <= i; j++)
        {
            if (i % j == 0)
            {
                count++;
            }
        }

        if (count == 2)
        {
            printf("%d\t", i);
        }
    }

    return 0;
}
