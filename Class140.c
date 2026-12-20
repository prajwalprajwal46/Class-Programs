#include<stdio.h>
int main()
{
char s[100],w[30],lw[30]="";
int i,j=0,k,max=0;
printf("enter a sentence\n");
fgets(s,100,stdin);
for(i=0;;i++)
{
if(s[i]==' '||s[i]=='\n'||s[i]=='\0')
{
w[j]='\0';
if(j>max)
{
max=j;
for(k=0;k<=j;k++)
{
lw[k]=w[k];
}
}
j=0;
if(s[i]=='\0'||s[i]=='\n')
break;
}
else
{
w[j]=s[i];
j++;
}
}
printf("longest word %s\n",lw);
printf("length %d",max);
return 0;
}
