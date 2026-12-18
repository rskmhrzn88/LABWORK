//
#include <stdio.h>
int main()
{
    int m, i, a = 0, b = 1, c;
    printf("Enter the number of terms: ");
    scanf("%d", &m);
    for(i = 1; i <= m; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}