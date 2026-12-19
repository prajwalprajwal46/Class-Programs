#include<stdio.h>
enum day{mon,tue,wed,thu,fri,sat,sun};
int main()
{
enum day d;
d=wed;
printf("value of wed is %d\n",d);
for(d=mon;d<=sun;d++)
{
printf("%d ",d);
}
return 0;
}
