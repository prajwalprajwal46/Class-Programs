#include<stdio.h>
int main()
{
int n,i;
int v[13]={1000,900,500,400,100,90,50,40,10,9,5,4,1};
char *r[13]={"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};
printf("enter a number (1-3999)\n");
scanf("%d",&n);
if(n<1||n>3999)
{
printf("out of range");
return 0;
}
for(i=0;i<13;i++)
{
while(n>=v[i])
{
printf("%s",r[i]);
n=n-v[i];
}
}
return 0;
}
