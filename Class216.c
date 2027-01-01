#include <stdio.h>
int power(int base, int exp)
{
int i, result = 1;
for (i = 1; i <= exp; i++)
result = result * base;
return result;
}
void main()
{
int b, e;
printf("Enter base and power: ");
scanf("%d %d", &b, &e);
printf("Answer is %d", power(b, e));
}
