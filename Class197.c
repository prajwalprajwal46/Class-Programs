#include <stdio.h>
int main() {
    unsigned int n;
    int bits = 0;
    printf("Enter non-negative integer: ");
    if (scanf("%u", &n) != 1) return 0;
    while (n) {
        n &= (n - 1);
        bits++;
    }
    printf("Set bits: %d\n", bits);
    return 0;
}
