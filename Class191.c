#include <stdio.h>

int main(void) {
    float a, b;
    printf("Enter a and b for ax + b = 0: ");
    scanf("%f %f", &a, &b);

    if (a == 0 && b == 0) printf("Infinitely many solutions\n");
    else if (a == 0) printf("No solution\n");
    else printf("x = %.2f\n", -b / a);
    return 0;
}
