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


