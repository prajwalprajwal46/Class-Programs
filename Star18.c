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
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(name[j], name[j + 1]) > 0) {
                strcpy(temp, name[j]);
                strcpy(name[j], name[j + 1]);
                strcpy(name[j + 1], temp);
            }
        }
    }
    printf("\nStudent Names in Alphabetical Order:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", name[i]);
    }

    return 0;
}

