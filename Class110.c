#include<stdio.h>
int main()
{
int a[20],f[20],n,i,j,c;
printf("enter the number of elements\n");
scanf("%d",&n);
printf("enter the elements\n");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
f[i]=-1;
}
for(i=0;i<n;i++)
{
c=1;
for(j=i+1;j<n;j++)
{
if(a[i]==a[j])
{
c++;
f[j]=0;
}
}
if(f[i]!=0)
f[i]=c;
}
printf("element frequency\n");
for(i=0;i<n;i++)
{
if(f[i]!=0)
  printf("%d %d\n",a[i],f[i]);
}

return 0;
}
