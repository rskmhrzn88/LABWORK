//WAP to print all Armstrong numbers between any range of two numbers given by user.

#include <stdio.h>
#include <math.h>

int main()
{
    int n1, n2, i, temp, ori, digit;
    int count, sum;

    printf("Enter starting number: ");
    scanf("%d", &n1);

    printf("Enter ending number: ");
    scanf("%d", &n2);

    printf("Armstrong numbers between %d and %d are:\n", n1, n2);

    for (i = n1; i <= n2; i++)
    {
        ori = i;
        temp = i;
        count = 0;
        sum = 0;

        while (temp > 0)
        {
            count++;
            temp = temp / 10;
        }

        temp = i;

        while (temp > 0)
        {
            digit = temp % 10;
            sum = sum + pow(digit, count);
            temp = temp / 10;
        }

        if (sum == ori)
        {
            printf("%d\t", ori);
        }
    }

    return 0;
}
