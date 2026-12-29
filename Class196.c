#include <stdio.h>
int main() {
    int n, x;
    printf("Enter N (1..1000): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    long long expected = (long long)n * (n + 1) / 2, actual = 0;
    printf("Enter %d numbers: ", n - 1);
    for (int i = 0; i < n - 1; i++) {
        if (scanf("%d", &x) == 1) actual += x;
    }
    printf("Missing number: %lld\n", expected - actual);
    return 0;
}
