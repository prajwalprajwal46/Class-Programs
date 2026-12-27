#include <stdio.h>
void swap(int *x, int *y) {
    int t = *x; *x = *y; *y = t;
}
int partition(int a[], int low, int high) {
    int pivot = a[high], i = low - 1;
    for (int j = low; j < high; j++) {
        if (a[j] < pivot) {
      i++;
            swap(&a[i], &a[j]);
        }
    }
    
swap(&a[i + 1], &a[high]);
    return i + 1;
}
void quick_sort(int a[], int low, int high) {
    
if (low < high) {
        int pi = partition(a, low, high);
        quick_sort(a, low, pi - 1);
        quick_sort(a, pi + 1, high);
    }
}
int main() {
    int n, a[100];
    printf("Enter count (1..100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 0;
    
for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    quick_sort(a, 0, n - 1);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
