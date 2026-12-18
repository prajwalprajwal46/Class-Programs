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
if(ch==1)
{
printf("enter id\n");
scanf("%d",&id);
i=findBook(id);
if(i==-1)
printf("book not found\n");
else
printf("%d %s %s available %d\n",b[i].id,b[i].title,b[i].author,b[i].qty-b[i].issued);
}
else if(ch==2)
{
printf("enter title or part of title\n");
scanf("%s",key);
for(i=0;i<nb;i++)
{
if(strstr(b[i].title,key)!=NULL)
{
printf("%d %s %s available %d\n",b[i].id,b[i].title,b[i].author,b[i].qty-b[i].issued);
f=1;
}
}
if(f==0)
printf("no match found\n");
}
else
printf("invalid choice\n");
}
void updateBook()
{
int id,i;
printf("enter book id\n");
scanf("%d",&id);
i=findBook(id);
if(i==-1)
{
printf("book not found\n");
return;
}
printf("enter new quantity and price\n");
scanf("%d%f",&b[i].qty,&b[i].price);
if(b[i].qty<b[i].issued)
{
b[i].qty=b[i].issued;
printf("quantity cannot be less than issued copies, adjusted\n");
}
saveData();
printf("book updated\n");
}
void deleteBook()
{
int id,i,j;
printf("enter book id to delete\n");
scanf("%d",&id);
i=findBook(id);
if(i==-1)
{
printf("book not found\n");
return;
}
if(b[i].issued>0)
{
printf("copies are issued, cannot delete\n");
return;
}
for(j=i;j<nb-1;j++)
{
b[j]=b[j+1];
}
nb--;
saveData();
printf("book deleted\n");
}
void sortBooks(int type)
{
int i,j,swap;
struct book t;
for(i=0;i<nb-1;i++)
{
for(j=0;j<nb-i-1;j++)
{
if(type==1)
swap=strcmp(b[j].title,b[j+1].title)>0;
else
swap=b[j].price>b[j+1].price;
if(swap)
{
t=b[j];
b[j]=b[j+1];
b[j+1]=t;
}
}
}
saveData();
displayBooks();
}
void addMember()
{
int id;
if(nm==MAXM)
{
printf("member list is full\n");
return;
}
printf("enter member id\n");
scanf("%d",&id);
if(findMember(id)!=-1)
{
printf("member id already exists\n");
return;
}
m[nm].mid=id;
printf("enter name\n");
scanf("%s",m[nm].name);
m[nm].borrowed=0;
nm++;
saveData();
printf("member added\n");
}
void displayMembers()
{
int i;
if(nm==0)
{
printf("no members\n");
return;
}
printf("id name borrowed\n");
for(i=0;i<nm;i++)
{
printf("%d %s %d\n",m[i].mid,m[i].name,m[i].borrowed);
}
}
void deleteMember()
{
int id,i,j;
printf("enter member id to delete\n");
scanf("%d",&id);
i=findMember(id);
if(i==-1)
{
printf("member not found\n");
return;
}
if(m[i].borrowed>0)
{
printf("member has books, cannot delete\n");
return;
}
for(j=i;j<nm-1;j++)
{
m[j]=m[j+1];
}
nm--;
saveData();
printf("member deleted\n");
}
void issueBook()
{
int mid,bid,mi,bi;
printf("enter member id and book id\n");
scanf("%d%d",&mid,&bid);
mi=findMember(mid);
bi=findBook(bid);
if(mi==-1)
{
printf("member not found\n");
return;
}
if(bi==-1)
{
printf("book not found\n");
return;
}
if(m[mi].borrowed>=LIMIT)
{
printf("member reached the limit of %d books\n",LIMIT);
return;
}
if(b[bi].qty-b[bi].issued==0)
{
printf("no copies available\n");
return;
}
b[bi].issued++;
m[mi].borrowed++;
saveData();
writeLog("issued",mid,bid);
printf("book issued\n");
}
void returnBook()
{
int mid,bid,mi,bi;
printf("enter member id and book id\n");
scanf("%d%d",&mid,&bid);
mi=findMember(mid);
bi=findBook(bid);
if(mi==-1||bi==-1)
{
printf("member or book not found\n");
return;
}
if(m[mi].borrowed==0||b[bi].issued==0)
{
printf("nothing to return\n");
return;
}
b[bi].issued--;
m[mi].borrowed--;
saveData();
writeLog("returned",mid,bid);
printf("book returned\n");
}
void report()
{
int i,copies=0,iss=0,mx=0;
float value=0;
if(nb==0)
{
printf("no books to report\n");
return;
}
for(i=0;i<nb;i++)
{
copies=copies+b[i].qty;
iss=iss+b[i].issued;
value=value+b[i].qty*b[i].price;
if(b[i].price>b[mx].price)
mx=i;
}
printf("total titles %d\n",nb);
printf("total copies %d\n",copies);
printf("issued copies %d\n",iss);
printf("available copies %d\n",copies-iss);
printf("total members %d\n",nm);
printf("total value %.2f\n",value);
printf("costliest book %s at %.2f\n",b[mx].title,b[mx].price);
}
void bookMenu()
{
int ch;
do
{
printf("\n1.add 2.display 3.search 4.update 5.delete\n");
printf("6.sort by title 7.sort by price 8.back\n");
scanf("%d",&ch);
switch(ch)
{
case 1:addBook();
break;
case 2:displayBooks();
break;
case 3:searchBook();
break;
case 4:updateBook();
break;
case 5:deleteBook();
break;
case 6:sortBooks(1);
break;
case 7:sortBooks(2);
break;
case 8:break;
default:printf("invalid choice\n");
}
}while(ch!=8);
}
void memberMenu()
{
int ch;
do
{
printf("\n1.add 2.display 3.delete 4.back\n");
scanf("%d",&ch);
switch(ch)
{
case 1:addMember();
break;
case 2:displayMembers();
break;
case 3:deleteMember();
break;
case 4:break;
default:printf("invalid choice\n");
}
}while(ch!=4);
}
int main()
{
int ch;
loadData();
while(1)
{
printf("\n----- library management -----\n");
printf("1.books 2.members 3.issue 4.return 5.report 6.log 7.exit\n");
printf("enter your choice\n");
scanf("%d",&ch);
switch(ch)
{
case 1:bookMenu();
break;
case 2:memberMenu();
break;
case 3:issueBook();
break;
case 4:returnBook();
break;
case 5:report();
break;
case 6:showLog();
break;
case 7:saveData();
printf("data saved, thank you");
return 0;
default:printf("invalid choice\n");
}
}
}
