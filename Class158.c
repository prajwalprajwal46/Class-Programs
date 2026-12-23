#include <stdio.h>
int main() {
    int n, a[20][20], primary = 0, secondary = 0;
    printf("Enter matrix size (1..20): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 20) return 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    for (int i = 0; i < n; i++) {
        primary += a[i][i];
        secondary += a[i][n - 1 - i];
    }
    printf("Primary diagonal sum: %d\nSecondary diagonal sum: %d\n", primary, secondary);
    return 0;
}
