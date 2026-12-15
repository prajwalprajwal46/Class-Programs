#include<stdio.h>
int main()
{
FILE *fp;
char s[100];
fp=fopen("data.txt","w");
if(fp==NULL)
{
printf("file not opened");
return 0;
}
printf("enter a line\n");
scanf(" %[^\n]",s);
fprintf(fp,"%s",s);
fclose(fp);
printf("written to file");
return 0;
}
