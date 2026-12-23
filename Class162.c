#include <stdio.h>
int main() {
    int n, bits[32], i = 0;
    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0) return 0;
    if (n == 0) {
        printf("Binary: 0\n");
        return 0;
    }
    while (n > 0) {
        bits[i++] = n % 2;
        n /= 2;
    }
    printf("Binary: ");
    for (int j = i - 1; j >= 0; j--) printf("%d", bits[j]);
    printf("\n");
    return 0;
}
