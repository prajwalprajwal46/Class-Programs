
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
printf("\n1.issue 2.return 3.display 4.exit\n");
scanf("%d",&ch);
if(ch==4)
break;
if(ch==3)
{
for(i=0;i<5;i++)
{
printf("%d %s %s\n",b[i].id,b[i].name,b[i].status?"available":"issued");
}
continue;
}
printf("enter book id\n");
scanf("%d",&id);
f=0;
for(i=0;i<5;i++)
{
if(b[i].id==id)
{
f=1;
if(ch==1 && b[i].status==1)
{
b[i].status=0;
printf("book issued");
}
else if(ch==2 && b[i].status==0)
{
b[i].status=1;
printf("book returned");
}
else
printf("action not possible");
}
}
if(f==0)
printf("book not found");
}
return 0;
}
