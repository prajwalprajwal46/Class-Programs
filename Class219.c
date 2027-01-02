#include <stdio.h>
int largest(int a[], int n)
{
int i, big = a[0];
for (i = 1; i < n; i++)
{
if (a[i] > big)
big = a[i];
}
return big;
}
void main()
{
int a[100], i, n;
printf("Enter size (1 to 100): ");
scanf("%d", &n);
printf("Enter elements: ");
for (i = 0; i < n; i++)
scanf("%d", &a[i]);
printf("Largest is %d", largest(a, n));
}
