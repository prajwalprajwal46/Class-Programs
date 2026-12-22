#include <stdio.h>
int main() {
    int n, temp, rev = 0, sum = 0, rem;
    printf("Enter an integer: ");
    scanf("%d", &n);
    temp = (n < 0) ? -n : n;
    while (temp > 0) {
        rem = temp % 10;
        rev = rev * 10 + rem;
        sum += rem;
        temp /= 10;
    }
    printf("Digit sum: %d\n", sum);
    printf("%s\n", (n >= 0 && rev == n) ? "Palindrome" : "Not a palindrome");
    return 0;
}
