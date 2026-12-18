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
struct book b[MAXB];
struct member m[MAXM];
int nb=0,nm=0;
void loadData()
{
FILE *fp;
fp=fopen("books.dat","rb");
if(fp!=NULL)
{
if(fread(&nb,sizeof(int),1,fp)==1)
fread(b,sizeof(struct book),nb,fp);
fclose(fp);
}
fp=fopen("members.dat","rb");
if(fp!=NULL)
{
if(fread(&nm,sizeof(int),1,fp)==1)
fread(m,sizeof(struct member),nm,fp);
fclose(fp);
}
if(nb<0||nb>MAXB)
nb=0;
if(nm<0||nm>MAXM)
nm=0;
}
