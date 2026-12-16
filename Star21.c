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
