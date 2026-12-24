#include <stdio.h>
#include <ctype.h>
int main() {
    char s[200];
    printf("Enter a line: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        
