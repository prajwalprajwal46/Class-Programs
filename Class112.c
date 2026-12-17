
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
  
