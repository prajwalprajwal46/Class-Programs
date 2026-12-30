#include <stdio.h>
#include <string.h>
int main()
{
char first_name[1000], initial[1000], name[1000];
int i=0, j=0, len=0, limit;
printf("Enter the first_name : \n");
scanf("%s", first_name);
printf("Enter the initial: \n");
scanf("%s", initial);
printf("Enter the limit : \n");
scanf("%d", &limit);
while (first_name[i] != '\0')
{
name[i] = first_name[i];
i++;
}
name[i] = ' ';
i++;
while (initial[j] != '\0')
{
name[i] = initial[j];
j++;
i++;
}
name[i] = '\0';
while (name[len] != '\0')
{
len++;
}
printf("Combined name : %s\n", name);
printf("The length of name : %d\n", len);
if (len <= limit)
{
printf("Name fits on the wrist band \n");
}
else
{
printf("Name does not fit on wrist band\n");
}
return 0;
}
