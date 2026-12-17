#include<stdio.h>
int main()
{
int ch,a,b;
do
  {
printf("\n1.add 2.subtract 3.multiply 4.divide 5.exit\n");
printf("enter your choice\n");
scanf("%d",&ch);
if(ch>=1 && ch<=4)
{
printf("enter two numbers\n");
scanf("%d%d",&a,&b);
}
switch(ch)
{
case 1:printf("result %d",a+b);
break;
case 2:printf("result %d",a-b);
break;
case 3:printf("result %d",a*b);
break;
case 4:if(b==0)
printf("cannot divide by zero");
else
printf("result %f",(float)a/b);
break;
case 5:printf("thank you");
break;

default:printf("invalid choice");
}
}while(ch!=5);
return 0;
}while(ch!=5);
return 0;
}
