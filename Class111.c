
#include<stdio.h>
struct book
{
int id;
char name[20];
int status;
};
int main()
{
struct book b[5];
int i,ch,id,f;
for(i=0;i<5;i++)
{
printf("enter id and name of book %d\n",i+1);
scanf("%d%s",&b[i].id,b[i].name);
b[i].status=1;
}
while(1)
{
