#include<stdio.h>
int main()
{
char s[100];
int i,v=0,c=0,d=0,sp=0,o=0;
printf("enter a sentence\n");
fgets(s,100,stdin);
for(i=0;s[i]!='\0' && s[i]!='\n';i++)
{
if((s[i]>='a' && s[i]<='z')||(s[i]>='A' && s[i]<='Z'))
{
if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U')
v++;
else
c++;
}
else if(s[i]>='0' && s[i]<='9')
d++;
else if(s[i]==' ')
sp++;
else
o++;
}
printf("vowels %d\n",v);
printf("consonants %d\n",c);
printf("digits %d\n",d);
printf("spaces %d\n",sp);
printf("others %d",o);
return 0;
}
