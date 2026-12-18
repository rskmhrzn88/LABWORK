//WAP to display the first 15 terms of the following series.
//-10, -12, -14, -18, -26, -42.
#include <stdio.h>
int main()
{
    int i, term = -10, diff = -2;
    for(i = 1; i <= 15; i++)
    {
        printf("%d ", term);
        term = term + diff;
        diff = diff * 2;
    }
    return 0;
}