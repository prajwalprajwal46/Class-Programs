#include <stdio.h>
int palindrome(int n)
{
int temp = n, rev = 0;
while (n != 0)
{
rev = rev * 10 + n % 10;
n = n / 10;
}
if (temp == rev)
return 1;
return 0;
}
void main()
{
int num;
printf("Enter a number: ");
scanf("%d", &num);
if (palindrome(num) == 1)
printf("%d is a palindrome", num);
else
printf("%d is not a palindrome", num);
}
