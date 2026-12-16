#include <stdio.h>

int main() {
    FILE *fp1, *fp2;
    char source[50], target[50];
    int ch;

    printf("Enter the source file name: ");
    scanf("%49s", source);

    printf("Enter the target file name: ");
    scanf("%49s", target);
