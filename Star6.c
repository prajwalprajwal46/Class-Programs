
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    float a, b, c, det, root1, root2, real, img;
    printf("Enter the coefficients (a, b, c): ");
    scanf("%f %f %f", &a, &b, &c);

    if (a == 0) {
        printf("Roots are not possible (a cannot be zero).\n");
        return 0;
    }

    det = (b * b) - (4 * a * c);

    if (det > 0) {
        printf("Roots are real and distinct.\n");
        root1 = ((-b) + sqrt(det)) / (2 * a);
        root2 = ((-b) - sqrt(det)) / (2 * a);
        printf("root1 = %.2f\n", root1);
        printf("root2 = %.2f\n", root2);
    } else if (det == 0) {
        printf("Roots are real and equal.\n");
        root1 = (-b) / (2 * a);
        root2 = (-b) / (2 * a);
        printf("root1 = %.2f\n", root1);
        printf("root2 = %.2f\n", root2);
    } else {
        printf("Roots are complex and imaginary.\n");
        real = (-b) / (2 * a);
        img = sqrt(fabs(det)) / (2 * a);
        printf("root1 = %.2f + i%.2f\n", real, img);
        printf("root2 = %.2f - i%.2f\n", real, img);
    }

    return 0;
}
