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
void saveData()
{
FILE *fp;
fp=fopen("books.dat","wb");
if(fp==NULL)
{
printf("unable to save books\n");
return;
}
fwrite(&nb,sizeof(int),1,fp);
fwrite(b,sizeof(struct book),nb,fp);
fclose(fp);
fp=fopen("members.dat","wb");
if(fp==NULL)
{
printf("unable to save members\n");
return;
}
fwrite(&nm,sizeof(int),1,fp);
fwrite(m,sizeof(struct member),nm,fp);
fclose(fp);
}
void writeLog(char *msg,int mid,int bid)
{
FILE *fp;
fp=fopen("log.txt","a");
if(fp==NULL)
return;
fprintf(fp,"%s member %d book %d\n",msg,mid,bid);
fclose(fp);
}
void showLog()
{
FILE *fp;
char line[100];
fp=fopen("log.txt","r");
if(fp==NULL)
{
printf("no transactions yet\n");
return;
}
while(fgets(line,100,fp)!=NULL)
{
printf("%s",line);
}
fclose(fp);
}
int findBook(int id)
{
int i;
for(i=0;i<nb;i++)
{
if(b[i].id==id)
return i;
}
return -1;
}int findMember(int id)
{
int i;
for(i=0;i<nm;i++)
{
if(m[i].mid==id)
return i;
}
return -1;
}
void addBook()
{
int id;
if(nb==MAXB)
{
printf("library is full\n");
return;
}
printf("enter book id\n");
scanf("%d",&id);
if(findBook(id)!=-1)
{
printf("book id already exists\n");
return;
}
b[nb].id=id;
printf("enter title (no spaces)\n");
scanf("%s",b[nb].title);
printf("enter author\n");
scanf("%s",b[nb].author);

printf("enter quantity and price\n");
scanf("%d%f",&b[nb].qty,&b[nb].price);
b[nb].issued=0;
nb++;
saveData();
printf("book added\n");
}
void displayBooks()
{
int i;
if(nb==0)
{
printf("no books\n");
return;
}
printf("id title author qty issued available price\n");
for(i=0;i<nb;i++)
{
printf("%d %s %s %d %d %d %.2f\n",b[i].id,b[i].title,b[i].author,b[i].qty,b[i].issued,b[i].qty-b[i].issued,b[i].price);
}
}
void searchBook()
{
int ch,id,i,f=0;
char key[30];
printf("1.search by id 2.search by title\n");
scanf("%d",&ch);
