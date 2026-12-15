#include <stdio.h>

int main() {
    int a[100], n, i, low, high, mid, key, flag = 0;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 0;
    }

    printf("Enter %d elements in ascending order:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter the element to be searched: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = low + (high - low) / 2;
        if (key == a[mid]) {
            flag = 1;
            break;
        } else if (key > a[mid]) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (flag == 1) {
        printf("Element found at position %d\n", mid + 1);
    } else {
        printf("Element not found\n");
    }

    return 0;
}
