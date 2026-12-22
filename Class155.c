#include <stdio.h>
int gcd(int a, int b) {
    return (b == 0) ? a : gcd(b, a % b);
}
int main() {
    int a, b, g;
    printf("Enter two positive integers: ");
    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) return 0;
    g = gcd(a, b);
    long long lcm = ((long long)a / g) * b;
    printf("GCD: %d\nLCM: %lld\n", g, lcm);
    return 0;
}
