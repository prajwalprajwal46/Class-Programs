#include <stdio.h>
int main() {
    int n, is_prime[1001];
    printf("Enter upper limit (2..1000): ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 1000) return 0;
    for (int i = 0; i <= n; i++) is_prime[i] = 1;
    is_prime[0] = is_prime[1] = 0;
    for (int i = 2; i * i <= n; i++)
        if (is_prime[i])
            for (int j = i * i; j <= n; j += i) is_prime[j] = 0;
    for (int i = 2; i <= n; i++)
        if (is_prime[i]) printf("%d ", i);
    printf("\n");
    return 0;
}
