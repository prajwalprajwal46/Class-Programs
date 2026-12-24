#include <stdio.h>
struct Complex {
    double real;
    double imag;
};
int main() {
    struct Complex a, b, sum;
    
printf("Enter real and imag of 1st number: ");
    if (scanf("%lf %lf", &a.real, &a.imag) != 2) return 0;
    printf("Enter real and imag of 2nd number: ");
    
if (scanf("%lf %lf", &b.real, &b.imag) != 2) return 0;
    sum.real = a.real + b.real;
    
sum.imag = a.imag + b.imag;
    printf("Sum: %.2f + %.2fi\n", sum.real, sum.imag);
    return 0;
}
