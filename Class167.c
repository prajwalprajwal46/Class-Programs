#include <stdio.h>
int main() {
    int n, a[20][20], sym = 1;
    printf("Enter square matrix size (1..20): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 20) return 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    for (int i = 0; i < n && sym; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i][j] != a[j][i]) { sym = 0; break; }
        }
    }
    printf("%s\n", sym ? "Symmetric matrix" : "Not symmetric");
    return 0;
}
