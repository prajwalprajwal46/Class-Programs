#include <stdio.h>
#include <ctype.h>
int main() {
    char s[300];
    int words = 0, in_word = 0;
    printf("Enter a sentence: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (isspace((unsigned char)s[i])) in_word = 0;
        else if (!in_word) { in_word = 1; words++; }
    }
    printf("Total words: %d\n", words);
    return 0;
}
