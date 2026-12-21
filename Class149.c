#include<stdio.h>
#include<math.h>

struct point
{
float x;
float y;
};

int main()
{
struct point a,b;
float dx,dy,d;
printf("enter x and y of first point\n");
scanf("%f%f",&a.x,&a.y);
#include<stdio.h>
#include<math.h>
struct point
{
float x;
float y;
};
int main()
{
struct point a,b;
float dx,dy,d;
printf("enter x and y of first point\n");
scanf("%f%f",&a.x,&a.y);
printf("enter x and y of second point\n");
scanf("%f%f",&b.x,&b.y);
dx=b.x-a.x;
dy=b.y-a.y;
d=sqrt(dx*dx+dy*dy);
printf("distance %f",d);
return 0;
}
