#include<stdio.h>
int main()
{
int a[15],n,i,t,*p,*q;
printf("enter the number of elements\n");
scanf("%d",&n);
printf("enter the elements\n");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
p=a;
q=a+n-1;
while(p<q)
{
t=*p;
*p=*q;
*q=t;
p++;
q--;
}
printf("reversed array\n");
for(i=0;i<n;i++)
{
printf("%d ",a[i]);
}
return 0;
}
