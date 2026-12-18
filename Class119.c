#include<stdio.h>
#include<string.h>
#define MAXB 100
#define MAXM 50
#define LIMIT 3
struct book

{
int id;
char title[30];
char author[20];
int qty;
int issued;
float price;
};
struct member
{
int mid;
char name[20];
int borrowed;
};
