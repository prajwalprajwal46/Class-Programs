#include<stdio.h>
#include<stdlib.h>
int main()
{
int *p,n,m,i;
printf("enter the initial size\n");
scanf("%d",&n);
p=(int*)malloc(n*sizeof(int));
printf("enter the elements\n");
for(i=0;i<n;i++)
{
scanf("%d",&p[i]);
}
printf("enter how many more elements to add\n");
scanf("%d",&m);
p=(int*)realloc(p,(n+m)*sizeof(int));
printf("enter the new elements\n");
for(i=n;i<n+m;i++)
{
scanf("%d",&p[i]);
}
printf("all elements\n");
for(i=0;i<n+m;i++)
{
printf("%d ",p[i]);
}
free(p);
return 0;
}
