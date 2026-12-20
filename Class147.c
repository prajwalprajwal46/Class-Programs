#include<stdio.h>
int main()
{
char s[50];
int i,k;
printf("enter a word\n");
scanf("%s",s);
printf("enter the shift\n");
scanf("%d",&k);
k=((k%26)+26)%26;
for(i=0;s[i]!='\0';i++)
{
if(s[i]>='a' && s[i]<='z')
s[i]=(s[i]-'a'+k)%26+'a';
else if(s[i]>='A' && s[i]<='Z')
s[i]=(s[i]-'A'+k)%26+'A';
}
printf("result %s",s);
return 0;
}
