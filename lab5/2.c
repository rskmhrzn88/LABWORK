//WAP to print numbers from 100 to 10 which are exactly division by 11 but not by 7.
#include <stdio.h>
int main()
{
    int i = 100;
    while(i >= 10)
    {
        if(i % 11 == 0 && i % 7 != 0)
        {
            printf("%d\n", i);
        }
        i--;
    }
    return 0;
}