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
