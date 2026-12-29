#include <stdio.h>
#include <string.h>
int main() {
    int n;
    char s[50][80];
    printf("Enter number of strings (1..50): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50) return 0;
    for (int i = 0; i < n; i++) scanf("%79s", s[i]);
    int len = (int)strlen(s[0]);
    for (int i = 1; i < n; i++) {
        int j = 0;
        while (j < len && s[i][j] && s[0][j] == s[i][j]) j++;
        len = j;
    }
    s[0][len] = '\0';
    printf("Prefix: %s\n", len ? s[0] : "(none)");
    return 0;
}
