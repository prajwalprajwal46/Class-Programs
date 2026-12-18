#include<stdio.h>
struct student
{
int roll;
char name[20];
int m1,m2,m3;
int total;
float per;
char grade;
};
struct student s[50];
int n=0;
void calc(int i)
{
s[i].total=s[i].m1+s[i].m2+s[i].m3;
s[i].per=s[i].total/3.0;
if(s[i].per>=75)
s[i].grade='A';
else if(s[i].per>=60)
s[i].grade='B';
else if(s[i].per>=40)
s[i].grade='C';
else
s[i].grade='F';
}
int find(int r)
{
int i;
for(i=0;i<n;i++)
{
if(s[i].roll==r)
return i;
}
return -1;
}
void add()
{
int r;
if(n==50)
{
printf("record is full\n");
return;
}
printf("enter roll number\n");
scanf("%d",&r);
if(find(r)!=-1)
{
printf("roll number already exists\n");
return;
}
s[n].roll=r;
printf("enter name\n");
scanf("%s",s[n].name);
printf("enter marks of three subjects\n");
scanf("%d%d%d",&s[n].m1,&s[n].m2,&s[n].m3);
calc(n);
n++;
printf("record added\n");
}
void display()
{
int i;
if(n==0)
{
printf("no records\n");
return;
}
printf("roll name m1 m2 m3 total per grade\n");
for(i=0;i<n;i++)
{
printf("%d %s %d %d %d %d %.2f %c\n",s[i].roll,s[i].name,s[i].m1,s[i].m2,s[i].m3,s[i].total,s[i].per,s[i].grade);
}
}
void search()
{
int r,i;
printf("enter roll number to search\n");
scanf("%d",&r);
i=find(r);
if(i==-1)
printf("record not found\n");
else
{
printf("roll %d\n",s[i].roll);
printf("name %s\n",s[i].name);
printf("total %d\n",s[i].total);
printf("percentage %.2f\n",s[i].per);
printf("grade %c\n",s[i].grade);
}
}
void del()
{
int r,i,j;
printf("enter roll number to delete\n");
scanf("%d",&r);
i=find(r);
if(i==-1)
{
printf("record not found\n");
return;
}
for(j=i;j<n-1;j++)
{
s[j]=s[j+1];
}
n--;
printf("record deleted\n");
}
void sort()
{
int i,j;
struct student t;
for(i=0;i<n-1;i++)
{
for(j=0;j<n-i-1;j++)
{
if(s[j].total<s[j+1].total)
{
t=s[j];
s[j]=s[j+1];
s[j+1]=t;
}
}
}
printf("sorted by total marks\n");
display();
}
void topper()
{
int i,m=0;
if(n==0)
{
printf("no records\n");
return;
}
for(i=1;i<n;i++)
{
if(s[i].total>s[m].total)
m=i;
}
printf("topper is %s with %d marks\n",s[m].name,s[m].total);
}
int main()
{
int ch;
while(1)
{
printf("\n1.add 2.display 3.search 4.delete 5.sort 6.topper 7.exit\n");
printf("enter your choice\n");
scanf("%d",&ch);
switch(ch)
{
case 1:add();
break;
case 2:display();
break;
case 3:search();
break;
case 4:del();
break;
case 5:sort();
break;
case 6:topper();
break;
case 7:return 0;
default:printf("invalid choice\n");
}
}
}
