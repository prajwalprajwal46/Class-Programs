#include<stdio.h>
#include<stdlib.h>
int main()
{
int *p,n,i,sum=0;
printf("enter the number of elements\n");
scanf("%d",&n);
p=(int*)malloc(n*sizeof(int));
if(p==NULL)
{
printf("memory not allocated");
return 0;
}
printf("enter the elements\n");
for(i=0;i<n;i++)
{
scanf("%d",&p[i]);
sum=sum+p[i];
}
printf("sum %d",sum);
free(p);
return 0;
}
