#include <stdio.h>
int leap(int y)
{
if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
return 1;
return 0;
}
void main()
{
int year;
printf("Enter a year: ");
scanf("%d", &year);
if (leap(year) == 1)
printf("%d is a leap year", year);
else
printf("%d is not a leap year", year);
}
