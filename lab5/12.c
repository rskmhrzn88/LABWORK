//Write a program to read numbers till user enters zero. The program should display the count of
//+ve and _ve numbers separately


#include <stdio.h>

int main()
{
    int num, pos = 0, neg = 0;

    printf("Enter numbers (0 to stop):\n");

    do
    {
        scanf("%d", &num);

        if (num > 0)
        {
            pos++;
        }
        else if (num < 0)
        {
            neg++;
        }

    } while (num != 0);

    printf("Count of positive numbers = %d\n", pos);
    printf("Count of negative numbers = %d\n", neg);

    return 0;
}
