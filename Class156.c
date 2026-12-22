#include <stdio.h>
int main() {
    FILE *fp = fopen("marks.txt", "w");
    char name[40];
    int marks;
    if (!fp) return 1;
    printf("Enter name and marks: ");
    if (scanf("%39s %d", name, &marks) == 2) fprintf(fp, "%s %d\n", name, marks);
    fclose(fp);
    fp = fopen("marks.txt", "r");
    if (!fp) return 1;
    printf("Saved record:\n");
    while (fscanf(fp, "%39s %d", name, &marks) == 2) printf("%s -> %d\n", name, marks);
    fclose(fp);
    return 0;
}
