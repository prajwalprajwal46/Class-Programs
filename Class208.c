#include <stdio.h>
int armstrong(int n)
{
int temp = n, sum = 0, rem;
while (n != 0)
{
rem = n % 10;
sum = sum + rem * rem * rem;
n = n / 10;
}
if (temp == sum)
return 1;
return 0;
}
void main()
{
int num;
printf("Enter a 3-digit number: ");
scanf("%d", &num);
if (armstrong(num) == 1)
printf("%d is an Armstrong number", num);
else
printf("%d is not an Armstrong number", num);
}
