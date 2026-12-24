#include <stdio.h>
int main() {
    int n;
    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Not a power of two\n");
        return 0;
    }
    printf("%s\n", ((n & (n - 1)) == 0) ? "Power of two" : "Not a power of two");
    return 0;
}
