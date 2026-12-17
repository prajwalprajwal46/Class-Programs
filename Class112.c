
#include<stdio.h>
struct emp
{
int id;
char name[20];
float basic;
float net;
};
int main()
{
struct emp e[10],t;
int n,i,j;
printf("enter the number of employees\n");
scanf("%d",&n);
for(i=0;i<n;i++)
  
{
printf("enter id, name and basic salary\n");
scanf("%d%s%f",&e[i].id,e[i].name,&e[i].basic);
e[i].net=e[i].basic+0.2*e[i].basic+0.1*e[i].basic-0.12*e[i].basic;
}
for(i=0;i<n-1;i++)
{
for(j=0;j<n-i-1;j++)
{
if(e[j].net<e[j+1].net)
{
t=e[j];
e[j]=e[j+1];
e[j+1]=t;
}
}
}
printf("id name net salary\n");
for(i=0;i<n;i++)
{
printf("%d %s %f\n",e[i].id,e[i].name,e[i].net);
}
return 0;
}
