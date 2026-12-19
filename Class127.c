#include<stdio.h>
#include<stdlib.h>
int main()
{
int *p,n,i;
printf("enter the number of elements\n");
scanf("%d",&n);
p=(int*)calloc(n,sizeof(int));
printf("initial values\n");
for(i=0;i<n;i++)
{
printf("%d ",p[i]);
}
free(p);
return 0;
}
