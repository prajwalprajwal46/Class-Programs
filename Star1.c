#include <stdio.h>

int main() {
    float cel, far;
    printf("Input the value of cel: ");
    scanf("%f", &cel);
    far = (cel * 1.8f) + 32.0f;
    printf("Temperature in far is: %.2f\n", far);
    return 0;
}
