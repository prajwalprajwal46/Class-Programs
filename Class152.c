#include<stdio.h>
int main()
{
int a[20],n,i,sum=0;
printf("enter n (numbers are 1 to n, one is missing)\n");
scanf("%d",&n);
printf("enter %d numbers\n",n-1);
for(i=0;i<n-1;i++)
{
scanf("%d",&a[i]);
sum=sum+a[i];
}
printf("missing number %d",n*(n+1)/2-sum);
return 0;
}
