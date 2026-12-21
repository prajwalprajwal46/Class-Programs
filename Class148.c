
#include <stdio.h>
int main() 
{
int n, a = 0, b = 1, next, i;
int even_count = 0, odd_count = 0;
printf("Enter number of terms: ");
scanf("%d", &n);
if (n <= 0) 
{
printf("Enter a positive number.\n");
return 0;
}
for (i = 0; i < n; i++) 
{
printf("%d ", a);
if (a % 2 == 0) even_count++;
else odd_count++;
next = a + b;
a = b;
b = next;
}
printf("\nEven: %d, Odd: %d\n", even_count, odd_count);
          
return 0;
}
