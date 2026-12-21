#include<stdio.h>
int main()
{
int a[10][10],b[10][10],n,i,j;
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
for(j=0;j<n;j++)
{
b[j][n-1-i]=a[i][j];
}
}
printf("rotated matrix\n");
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
{
printf("%d ",b[i][j]);
}
printf("\n");
}
return 0;
}
