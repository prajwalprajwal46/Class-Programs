#include <stdio.h>
int sumdigits(int n)
{
int sum = 0;
while (n != 0)
{
sum = sum + n % 10;
n = n / 10;
}
return sum;
}
void main()
{
int num;
printf("Enter a number: ");
scanf("%d", &num);
printf("Sum of digits is %d", sumdigits(num));
}
