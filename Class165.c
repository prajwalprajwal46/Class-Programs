#include <stdio.h>
long long fact(int n) {
    return (n <= 1) ? 1 : n * fact(n - 1);
}
long long power(int base, int exp) {
    return (exp == 0) ? 1 : base * power(base, exp - 1);
}
int main() {
    int n, base, exp;
    printf("Enter n (0..20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) return 0;
    printf("Enter base and exponent (exp >= 0): ");
    if (scanf("%d %d", &base, &exp) != 2 || exp < 0) return 0;
    printf("Factorial: %lld\nPower: %lld\n", fact(n), power(base, exp));
    return 0;
}
