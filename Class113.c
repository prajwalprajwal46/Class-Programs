#include<stdio.h>
void input(int a[10][10],int r,int c)
{
int i,j;
for(i=0;i<r;i++)
  {
for(j=0;j<c;j++)
{
scanf("%d",&a[i][j]);
}
}
}

void show(int a[10][10],int r,int c)
{
int i,j;
for(i=0;i<r;i++)
{
for(j=0;j<c;j++)
  
{
printf("%d ",a[i][j]);
}
printf("\n");
}
}
void transpose(int a[10][10],int t[10][10],int r,int c)
{
int i,j;
for(i=0;i<r;i++)
{
for(j=0;j<c;j++)
{
t[j][i]=a[i][j];
}
}
}
int main()
{
int a[10][10],t[10][10],r,c;
printf("enter rows and columns\n");
scanf("%d%d",&r,&c);
printf("enter the matrix\n");
input(a,r,c);
printf("original matrix\n");
show(a,r,c);
transpose(a,t,r,c);
printf("transpose\n");
show(t,c,r);
return 0;
}
