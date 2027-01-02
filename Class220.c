#include <stdio.h>
int vowels(char s[])
{
int i, count = 0;
for (i = 0; s[i] != '\0'; i++)
{
char c = s[i];
if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u' ||
