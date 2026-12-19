#include<stdio.h>
int main()
{
char s[50],*p;
int c=0;
printf("enter a string\n");
scanf("%s",s);
p=s;
while(*p!='\0')
{
c++;
p++;
}
printf("length %d",c);
return 0;
}
