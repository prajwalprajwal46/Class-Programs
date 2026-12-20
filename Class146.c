#include<stdio.h>
int main()
{
char s[100];
int i,k=0;
printf("enter a sentence\n");
fgets(s,100,stdin);
for(i=0;s[i]!='\0';i++)
{
if(s[i]!=' ' && s[i]!='\n')
{
s[k]=s[i];
k++;
}
}
s[k]='\0';
printf("result %s",s);
return 0;
}
