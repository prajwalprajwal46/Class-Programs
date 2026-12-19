#include<stdio.h>
union data
{
int i;
float f;
char c;
};
int main()
{
union data d;
d.i=10;
printf("integer %d\n",d.i);
d.f=5.5;
printf("float %f\n",d.f);
d.c='A';
printf("character %c\n",d.c);
printf("size of union %d",(int)sizeof(d));
return 0;
}
