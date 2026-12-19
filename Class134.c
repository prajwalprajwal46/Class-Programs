#include<stdio.h>
struct book
{
int id;
char name[20];
float price;
};
void display(struct book b)
{
printf("id %d\n",b.id);
printf("name %s\n",b.name);
printf("price %f",b.price);
}
int main()
{
struct book b;
printf("enter id, name and price\n");
scanf("%d%s%f",&b.id,b.name,&b.price);
display(b);
return 0;
}
