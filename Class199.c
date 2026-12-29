#include <stdio.h>
int main() {
    int n, m, a[100], b[100], out[200];
    printf("Enter sizes n and m (<=100): ");
    if (scanf("%d %d", &n, &m) != 2 || n < 0 || m < 0 || n > 100 || m > 100) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int j = 0; j < m; j++) scanf("%d", &b[j]);
    int i = 0, j = 0, k = 0;
    while (i < n && j < m) out[k++] = (a[i] <= b[j]) ? a[i++] : b[j++];
    while (i < n) out[k++] = a[i++];
    while (j < m) out[k++] = b[j++];
    for (int t = 0; t < k; t++) printf("%d ", out[t]);
    printf("\n");
    return 0;
}
