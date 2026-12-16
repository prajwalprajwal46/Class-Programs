#include <stdio.h>
#include <math.h
int main() {
    float a[50], sum = 0.0f, sumvar = 0.0f, mean, var, sd;
    float *ptr;
    int n, i;
printf("Enter the number of trading days:\n");
    scanf("%d", &n);

    if (n <= 0 || n > 50)
    {
        printf("Invalid number of days.\n");
        return 0;
    }

printf("Enter the closing prices for %d days:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &a[i]);
    }
ptr = a;
    for (i = 0; i < n; i++) {
        sum = sum + *ptr;
        ptr++;
    }
mean = sum / n;

    ptr = a;
    for (i = 0; i < n; i++) {
        sumvar = sumvar + pow((*ptr - mean), 2);
        ptr++;
    }


