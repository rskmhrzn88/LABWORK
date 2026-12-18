//WAP to calculate the value of sine series, by summing first n terms of Maclaurin series.

#include <stdio.h>
int main()
{
    int n, i ;
    float x, term, sum = 0;
    printf("Enter the value of x in degrees: ");
    scanf("%f", &x);
    printf("Enter number of terms: ");
    scanf("%d", &n);
    x = x * 3.14159 / 180;
   
    term=x;
    sum=x;

    for (i  = 1; i < n; i++)
    {
        term = -term * x * x /((2*i)*(2*i+1));
        sum = sum + term;
    }
    

    printf("Sin value = %f", sum);
    return 0;
}