#include <stdio.h>
int vowels(char s[])
{
int i, count = 0;
for (i = 0; s[i] != '\0'; i++)
{
char c = s[i];
if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u' ||
c=='A' || c=='E' || c=='I' || c=='O' || c=='U')
count++;
}
return count;
}
void main()
{
char word[100];
printf("Enter a word: ");
scanf("%99s", word);
printf("Number of vowels is %d", vowels(word));
}
