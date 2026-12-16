#include <stdio.h>
#include <string.h>

int main() {
    char name[50][50], temp[50];
    int n, i, j;

    printf("Enter the number of students: ");
    scanf("%d", &n);
    if (n <= 0 || n > 50) {
        printf("Invalid number of students.\n");
        return 0;
    }
    printf("Enter the student names:\n");
    for (i = 0; i < n; i++) {
        scanf("%49s", name[i]);
    }
