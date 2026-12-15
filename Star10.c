#include <stdio.h>

int main() {
    int length, width, a, b, rem;
    printf("Enter the length of the floor in cm: ");
    scanf("%d", &length);
    printf("Enter the width of the floor in cm: ");
    scanf("%d", &width);

    a = length;
    b = width;

    while (b != 0) {
        rem = a % b;
        a = b;
        b = rem;
    }

    printf("Largest possible square tile size = %d cm\n", a);
    return 0;
}
