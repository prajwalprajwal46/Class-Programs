#include <stdio.h>

int main() {
    FILE *fp1, *fp2;
    char source[50], target[50];
    int ch;

    printf("Enter the source file name: ");
    scanf("%49s", source);

    printf("Enter the target file name: ");
    scanf("%49s", target);
    fp1 = fopen(source, "r");
    if (fp1 == NULL) {
        printf("Source file cannot be opened\n");
        return 1;
    }
    fp2 = fopen(target, "w");
    if (fp2 == NULL) {
        printf("Target file cannot be created\n");
        fclose(fp1);
        return 1;
    }
    while ((ch = fgetc(fp1)) != EOF) {
        fputc(ch, fp2);
    }
    printf("\nFile copied successfully\n");
    fclose(fp1);
    fclose(fp2);
    return 0;
}
