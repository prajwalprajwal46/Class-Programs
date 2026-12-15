#include <stdio.h>
#include <math.h>
#define pi 3.142

int main()
{
    int degree, i;
    double x, num, den, term, sum = 0.0;

    printf("Enter the value of degree: ");
    scanf("%d", &degree);

    x = degree * (pi) / 180.0;
    num = x;
    den = 1.0;
    i = 2;

    do {
        term = num / den;
        sum = sum + term;
        num = -num * x * x;
        den = den * i * (i + 1);
        i = i + 2;
    } while (fabs(term) > 0.000001);

    printf("sin(%d) = %.2lf without using library function\n", degree, sum);
    printf("sin(%d) = %.2lf using library function\n", degree, sin(x));

    return 0;
}
