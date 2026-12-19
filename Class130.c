#include<stdio.h>
struct student
{
int roll;
char name[20];
int marks;
};
int main()
{
struct student s[10];
int n,i;
printf("enter the number of students\n");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("enter roll, name and marks\n");
scanf("%d%s%d",&s[i].roll,s[i].name,&s[i].marks);
}
printf("roll name marks\n");
for(i=0;i<n;i++)
{
printf("%d %s %d\n",s[i].roll,s[i].name,s[i].marks);
}
return 0;
}
