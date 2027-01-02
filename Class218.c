#include <stdio.h>
int prime(int n)
{
int i;
if (n <= 1)
return 0;
for (i = 2; i <= n / i; i++)
{
if (n % i == 0)
return 0;
}
return 1;
}
void main()
{
int i, num;
printf("Enter the limit: ");
scanf("%d", &num);
for (i = 2; i <= num; i++)
if (prime(i))
printf("%d ", i);
}
