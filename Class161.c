#include <stdio.h>
int main() {
    int n, a[100];
    printf("Enter array size (1..100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    int *left = a, *right = a + n - 1;
    while (left < right) {
        int tmp = *left;
        *left = *right;
        *right = tmp;
        left++;
        right--;
    }
    for (int i = 0; i < n; i++) printf("%d ", *(a + i));
    printf("\n");
    return 0;
}
