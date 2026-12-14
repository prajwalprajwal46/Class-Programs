#include <stdio.h>

int main() 
{
    char upper, lower;
    printf("Enter the character in upper case: ");
    scanf(" %c", &upper);
    if (upper >= 'A' && upper <= 'Z') {
        lower = upper + 32;
        printf("Character in lower case is = %c\n", lower);
    } else {
        printf("Please enter an uppercase alphabet (A-Z).\n");
    }
    return 0;
}

