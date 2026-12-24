#include <stdio.h>
#include <ctype.h>
int main() {
    char s[200];
    printf("Enter a line: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;
    
