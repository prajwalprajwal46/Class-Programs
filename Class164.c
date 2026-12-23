#include <stdio.h>
int main() {
    int n, a[100], u[100], k = 0;
    printf("Enter count (1..100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) {
        int val, seen = 0;
        scanf("%d", &val);
        for (int j = 0; j < k; j++) {
            if (u[j] == val) { seen = 1; break; }
        }
        if (!seen) u[k++] = val;
    }
    for (int i = 0; i < k; i++) printf("%d ", u[i]);
    printf("\n");
    return 0;
}
