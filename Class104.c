#include<stdio.h>
int main()
{
FILE *f1,*f2;
char ch;
f1=fopen("data.txt","r");
f2=fopen("copy.txt","w");
if(f1==NULL||f2==NULL)
{
printf("file error");
return 0;
}
while((ch=fgetc(f1))!=EOF)
{
fputc(ch,f2);
}
printf("file copied");
fclose(f1);
fclose(f2);
return 0;
}
