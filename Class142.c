#include<stdio.h>
int main()
{
int n,i=0,r;
char h[20];
printf("enter a decimal number\n");
scanf("%d",&n);
if(n==0)
printf("0");
while(n>0)
{
r=n%16;
if(r<10)
h[i]='0'+r;
else
h[i]='A'+r-10;
i++;
n=n/16;
}
printf("hexadecimal ");
for(i=i-1;i>=0;i--)
{
printf("%c",h[i]);
}
return 0;
}
