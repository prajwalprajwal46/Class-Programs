#include <stdio.h>
int even(int n)
{
if (n % 2 == 0)
return 1;
return 0;
}
void main()
{
int num;
printf("Enter a number: ");
scanf("%d", &num);
if (even(num) == 1)
printf("%d is even", num);
else
printf("%d is odd", num);
}
