#include <stdio.h>

#define PI 3.14159265358979

double circleArea(double radius) {
    return PI * radius * radius;
}

int main(void) {
    double radius;

    printf("Enter the radius of the circle: ");
    if (scanf("%lf", &radius) != 1 || radius < 0) {
        printf("Invalid input. Radius must be a non-negative number.\n");
        return 1;
    }

    printf("Area of the circle = %.2f\n", circleArea(radius));
    return 0;
}
