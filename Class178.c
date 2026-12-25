#include <stdio.h>
void swap_val(int x, int y) {
    int t = x; x = y; y = t;
}
void swap_ref(int *x, int *y) {
    int t = *x; *x = *y; *y = t;
}
int main() {
    int a, b;
    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2) return 0;
    swap_val(a, b);
    printf("After call by value: %d %d\n", a, b);
    swap_ref(&a, &b);
    printf("After call by reference: %d %d\n", a, b);
    return 0;
}
