#include<stdio.h>
int main()
{
int a[20],n,i,max,min,mp=0,np=0,sum=0;
float avg;
printf("enter the number of elements\n");
scanf("%d",&n);
printf("enter the elements\n");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
sum=sum+a[i];
}
max=min=a[0];
for(i=1;i<n;i++)
{
if(a[i]>max)
{
max=a[i];
mp=i;
}
if(a[i]<min)
{
min=a[i];
np=i;
}
}
avg=(float)sum/n;
printf("sum %d\n",sum);
printf("average %f\n",avg);
printf("largest %d at position %d\n",max,mp+1);
printf("smallest %d at position %d",min,np+1);
return 0;
}
