#include <stdio.h>
int factorial(int n)
{
int i, fact = 1;
for (i = 1; i <= n; i++)
fact = fact * i;
return fact;
}
void main()
{
int num;
printf("Enter a number from 0 to 12: ");
scanf("%d", &num);
printf("Factorial of %d is %d", num, factorial(num));
}
