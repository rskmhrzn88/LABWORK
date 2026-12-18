//WAP to take five-digit numbers check if the number is Palindrome or not.

#include <stdio.h>

int main()
{
    int num, ori, digit, rev = 0;

    printf("Enter a five-digit number: ");
    scanf("%d", &num);

    if (num < 10000 || num > 99999)
    {
        printf("Please enter a five-digit number.");
    }
    else
    {
        ori = num;

        while (num > 0)
        {
            digit = num % 10;
            rev = rev * 10 + digit;
            num = num / 10;
        }

        if (ori == rev)
        {
            printf("%d is a Palindrome number.", ori);
        }
        else
        {
            printf("%d is not a Palindrome number.", ori);
        }
    }

    return 0;
}
