#include<stdio.h>
int main()
{
int q[10],front=0,rear=-1,ch,x,i;
while(1)
{
printf("\n1.insert 2.delete 3.display 4.exit\n");
scanf("%d",&ch);
switch(ch)
{
case 1:if(rear==9)
printf("queue is full");
else
{
printf("enter element\n");
scanf("%d",&x);
rear++;
q[rear]=x;
}
break;
case 2:if(front>rear)
printf("queue is empty");
else
{
printf("deleted %d",q[front]);
front++;
}
break;
case 3:if(front>rear)
printf("queue is empty");
else
{
for(i=front;i<=rear;i++)
{
printf("%d ",q[i]);
}
}
break;
case 4:return 0;
default:printf("invalid choice");
}
}
}
