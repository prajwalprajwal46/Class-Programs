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
int n,i,max=0;
printf("enter the number of students\n");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("enter roll, name and marks\n");
scanf("%d%s%d",&s[i].roll,s[i].name,&s[i].marks);
if(s[i].marks>s[max].marks)
max=i;
}
printf("topper is %s with %d marks",s[max].name,s[max].marks);
return 0;
}
