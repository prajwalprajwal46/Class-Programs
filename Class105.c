#include<stdio.h>
int main()
{
FILE *fp;
char ch;
int c=0;
fp=fopen("data.txt","r");
if(fp==NULL)
{
printf("file not found");
return 0;
}
while((ch=fgetc(fp))!=EOF)
{
c++;
}
printf("characters %d",c);
fclose(fp);
return 0;
}
