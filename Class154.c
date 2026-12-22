#include <stdio.h>
#include <ctype.h>
int main() {
    char s[200];
    int vowels = 0, consonants = 0, i = 0;
    printf("Enter a line: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;
    while (s[i] != '\0') {
        unsigned char ch = (unsigned char)tolower((unsigned char)s[i]);
        if (ch >= 'a' && ch <= 'z') {
            if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') vowels++;
            else consonants++;
        }
        i++;
    }
    printf("Vowels: %d, Consonants: %d\n", vowels, consonants);
    return 0;
}
