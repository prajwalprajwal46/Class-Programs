#include<stdio.h>
struct employee
{
int id;
char name[20];
float basic;
};
int main()
{
struct employee e;
float hra,da,total;
printf("enter id, name and basic salary\n");
scanf("%d%s%f",&e.id,e.name,&e.basic);
hra=0.2*e.basic;
da=0.1*e.basic;
total=e.basic+hra+da;
printf("total salary of %s is %f",e.name,total);
return 0;
}
