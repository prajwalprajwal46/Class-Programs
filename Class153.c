#include <stdio.h>
int main() {
    int n, i, a[100];
    printf("Enter count (2..100): ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 100) return 0;
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    int max1 = a[0], max2 = a[0], found = 0;
    for (i = 1; i < n; i++) {
        if (a[i] > max1) { max2 = max1; max1 = a[i]; found = 1; }
        else if (a[i] < max1 && (!found || a[i] > max2)) { max2 = a[i]; found = 1; }
    }
    if (found) printf("Second largest: %d\n", max2);
    else printf("All elements are equal.\n");
    return 0;
}
