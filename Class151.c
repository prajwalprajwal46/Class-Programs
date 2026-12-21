#include<stdio.h>
int main()
{
int a[10][10],n,i,j,p=0,s=0;
printf("enter the order of square matrix\n");
scanf("%d",&n);
printf("enter the matrix\n");
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}
}
for(i=0;i<n;i++)
{
p=p+a[i][i];
s=s+a[i][n-1-i];
}
printf("primary diagonal sum %d\n",p);
printf("secondary diagonal sum %d",s);
return 0;
}
