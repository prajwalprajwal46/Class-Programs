#include <stdio.h>
int main() {
    int n, key, a[100];
    printf("Enter sorted array size (1..100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    if (scanf("%d", &key) != 1) return 0;
    int low = 0, high = n - 1, mid, found = -1;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (a[mid] == key) { found = mid; break; }
        else if (a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    if (found != -1) printf("Found at index %d\n", found);
    else printf("Not found\n");
    return 0;
}
