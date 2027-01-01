#include <stdio.h>
int largest(int a, int b)
{
if (a > b)
return a;
return b;
}
void main()
{
int x, y;
printf("Enter two numbers: ");
scanf("%d %d", &x, &y);
printf("Largest number is %d", largest(x, y));
}
