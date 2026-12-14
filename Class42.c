#include<stdio.h>
void main()
{
int a[20],sum=0,esum=0,osum,n,i;
printf("enter the array size");
scanf("%d",&n);
printf("enter the array elements\n");
for (i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for (i=0;i<n;i++)
{
sum=sum+a[i];
if ((a[i]%2)==0)
esum=esum+a[i];

else
osum=osum+a[i];
printf("size of all no. is %d\n",sum);
printf("sum of even numbers is %d\n",esum);
printf("sum of odd numbers is %d\n",osum);
}
}
