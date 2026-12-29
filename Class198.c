#include <stdio.h>
int main() {
    unsigned int n;
    int k;
    printf("Enter number and bit position k (0..31): ");
    if (scanf("%u %d", &n, &k) != 2 || k < 0 || k > 31) return 0;
    printf("Bit %d is %u\n", k, (n >> k) & 1U);
    n ^= (1U << k);
    printf("After toggle: %u\n", n);
    return 0;
}
