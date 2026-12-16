#include <stdio.h>

void swap_val(int x, int y) {
    int temp;
    temp = x;
    x = y;
    y = temp;

    printf("Bed numbers after swapping using Call by Value:\n");
    printf("Bed 1 = %d\tBed 2 = %d\n", x, y);
}
void swap_ref(int *x, int *y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
int main() {
    int x, y;

    printf("Enter the bed numbers of two patients:\n");
    scanf("%d %d", &x, &y);
    printf("Original Patient Bed Assignments:\n");
    printf("Bed 1 = %d\tBed 2 = %d\n", x, y);

    printf("\nDemonstrating Call by Value:\n");
    swap_val(x, y);

    printf("\nDemonstrating Call by Reference:\n");
    swap_ref(&x, &y);
    printf("Bed numbers after swapping using Call by Reference:\n");
    printf("Bed 1 = %d\tBed 2 = %d\n", x, y);
    return 0;
}

