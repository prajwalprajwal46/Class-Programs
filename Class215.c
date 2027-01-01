#include <stdio.h>
int countdigits(int n)
{
int count = 0;
do
{
count++;
n = n / 10;
}
while (n != 0);
return count;
}
void main()
{
int num;
printf("Enter a number: ");
scanf("%d", &num);
printf("Number of digits is %d", countdigits(num));
}
