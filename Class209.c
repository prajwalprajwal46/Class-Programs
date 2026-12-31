#include <stdio.h>
int positive(int n)
{
if (n > 0)
return 1;
return 0;
}
void main()
{
int num;
printf("Enter a number: ");
scanf("%d", &num);
if (positive(num) == 1)
printf("%d is positive", num);
else
printf("%d is not positive", num);
}
