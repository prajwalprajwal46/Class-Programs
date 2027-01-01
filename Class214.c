#include <stdio.h>
int reverse(int n)
{
int rev = 0;
while (n != 0)
{
rev = rev * 10 + n % 10;
n = n / 10;
}
return rev;
}
void main()
{
int num;
printf("Enter a number: ");
scanf("%d", &num);
printf("Reverse is %d", reverse(num));
}
