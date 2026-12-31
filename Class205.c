#include <stdio.h>
void main()
{
int n, temp, rev=0, rem, i;
printf("Enter the number");
scanf("%d", &n);
temp = n;
while (n!=0)
{
rem = n%10;
rev = rev*10 + rem;
n = n/10;
}
if (temp == rev)
{
printf("number is palindrome");
}
else
{
printf("number is not a palindrome");
}
}
