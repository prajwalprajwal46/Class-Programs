#include <stdio.h>
#include <stdlib.h>
int main() {
    int n;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 0;
    int *a = (int *)malloc((size_t)n * sizeof(int));
    if (!a) return 1;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("Sum: %lld, Average: %.2f\n", sum, (double)sum / n);
    free(a);
    return 0;
}
