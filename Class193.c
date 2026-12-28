#include <stdio.h>
int main(void) {
    float c;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);
    printf("Fahrenheit = %.2f\n", (c * 9.0f / 5.0f) + 32.0f);
    printf("Kelvin = %.2f\n", c + 273.15f);
    return 0;
}
