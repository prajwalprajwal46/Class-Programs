#include<stdio.h>
int main()
{
int a=10,*p;
p=&a;
printf("value %d\n",a);
printf("address %p\n",(void*)&a);
printf("value using pointer %d",*p);
return 0;
}
