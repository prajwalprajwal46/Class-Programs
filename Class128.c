#include<stdio.h>
#include<string.h>
#define MAXR 20
#define MAXC 100
#define MAXS 20
#define NFOOD 8
#define ADMIN 4321
#define GST 0.12
struct room
{
int no;
int type;
float rate;
int status;
int cid;
};
struct customer
{
int cid;
char name[20];
char phone[12];
int room;
int days;
float food;
int active;
};
struct staff
{
int id;
char name[20];
char role[15];
float salary;
};
struct room r[MAXR];
struct customer c[MAXC];
struct staff s[MAXS];
int nr=0,nc=0,ns=0;
float revenue=0;
char *fname[NFOOD]={"tea","coffee","sandwich","burger","pizza","pasta","thali","juice"};
float fprice[NFOOD]={20,30,80,120,250,180,200,60};
char *typeName(int t)
{
if(t==1)
return "single";
if(t==2)
return "double";
return "suite";
}
void addRoom(int no,int type,float rate)
{
r[nr].no=no;
r[nr].type=type;
r[nr].rate=rate;
r[nr].status=0;
r[nr].cid=0;
nr++;
}
void initRooms()
{
int i;
for(i=0;i<10;i++)
addRoom(101+i,1,1000);
for(i=0;i<7;i++)
addRoom(201+i,2,1800);
for(i=0;i<3;i++)
addRoom(301+i,3,3500);
}
void load()
{
FILE *fp;
fp=fopen("hotel.dat","rb");
if(fp==NULL)
{
initRooms();
return;
}
fread(&nr,sizeof(int),1,fp);
fread(&nc,sizeof(int),1,fp);
fread(&ns,sizeof(int),1,fp);
fread(&revenue,sizeof(float),1,fp);
if(nr<1||nr>MAXR||nc<0||nc>MAXC||ns<0||ns>MAXS)
{
fclose(fp);
nr=0;
nc=0;
ns=0;
revenue=0;
initRooms();
return;
}
fread(r,sizeof(struct room),nr,fp);
fread(c,sizeof(struct customer),nc,fp);
fread(s,sizeof(struct staff),ns,fp);
fclose(fp);
}
void save()
{
FILE *fp;
fp=fopen("hotel.dat","wb");
if(fp==NULL)
{
printf("unable to save data\n");
return;
}
fwrite(&nr,sizeof(int),1,fp);
fwrite(&nc,sizeof(int),1,fp);
fwrite(&ns,sizeof(int),1,fp);
fwrite(&revenue,sizeof(float),1,fp);
fwrite(r,sizeof(struct room),nr,fp);
fwrite(c,sizeof(struct customer),nc,fp);
fwrite(s,sizeof(struct staff),ns,fp);
fclose(fp);
}
int findRoom(int no)
{
int i;
for(i=0;i<nr;i++)
{
if(r[i].no==no)
return i;
}
return -1;
}
int findCustomer(int id)
{
int i;
for(i=0;i<nc;i++)
{
if(c[i].cid==id)
return i;
}
return -1;
}
int findStaff(int id)
{
int i;
for(i=0;i<ns;i++)
{
if(s[i].id==id)
return i;
}
return -1;
}
int adminLogin()
{
int p;
printf("enter admin pin\n");
scanf("%d",&p);
if(p!=ADMIN)
{
printf("access denied\n");
return 0;
}
return 1;
}
void showRooms()
{
int i;
printf("room type rate status\n");
for(i=0;i<nr;i++)
{
printf("%d %s %.2f %s\n",r[i].no,typeName(r[i].type),r[i].rate,r[i].status?"occupied":"free");
}
}
void showFree()
{
int i,t,f=0;
printf("enter type 1.single 2.double 3.suite 0.all\n");
scanf("%d",&t);
for(i=0;i<nr;i++)
{
if(r[i].status==0 && (t==0||r[i].type==t))
{
printf("%d %s %.2f\n",r[i].no,typeName(r[i].type),r[i].rate);
f=1;
}
}
if(f==0)
printf("no free rooms\n");
}
void checkIn()
{
int no,i;
if(nc==MAXC)
{
printf("customer record is full\n");
return;
}
printf("enter room number\n");
scanf("%d",&no);
i=findRoom(no);
if(i==-1)
{
printf("room not found\n");
return;
}
if(r[i].status==1)
{
printf("room is already occupied\n");
return;
}
if(nc==0)
c[nc].cid=1;
else
c[nc].cid=c[nc-1].cid+1;
printf("enter name (no spaces)\n");
scanf("%19s",c[nc].name);
printf("enter phone number\n");
scanf("%11s",c[nc].phone);
printf("enter number of days\n");
scanf("%d",&c[nc].days);
if(c[nc].days<=0)
{
printf("invalid days\n");
return;
}
c[nc].room=no;
c[nc].food=0;
c[nc].active=1;
r[i].status=1;
r[i].cid=c[nc].cid;
printf("checked in, customer id %d\n",c[nc].cid);
nc++;
save();
}
void showMenu()
{
int i;
printf("code item price\n");
for(i=0;i<NFOOD;i++)
{
printf("%d %s %.2f\n",i+1,fname[i],fprice[i]);
}
}
void orderFood()
{
int id,i,code,q;
printf("enter customer id\n");
scanf("%d",&id);
i=findCustomer(id);
if(i==-1||c[i].active==0)
{
printf("no active customer with this id\n");
return;
}
showMenu();
printf("enter item code and quantity (0 to stop)\n");
while(1)
{
scanf("%d",&code);
if(code==0)
break;
scanf("%d",&q);
if(code<1||code>NFOOD||q<=0)
{
printf("invalid entry\n");
continue;
}
c[i].food=c[i].food+fprice[code-1]*q;
printf("added %d x %s\n",q,fname[code-1]);
}
save();
printf("food total so far %.2f\n",c[i].food);
}
void printBill(FILE *o,int i,int j,float room,float disc,float gst,float total)
{
fprintf(o,"\n----- hotel bill -----\n");
fprintf(o,"customer %d %s\n",c[i].cid,c[i].name);
fprintf(o,"room %d (%s)\n",r[j].no,typeName(r[j].type));
fprintf(o,"days %d\n",c[i].days);
fprintf(o,"room charges %.2f\n",room);
fprintf(o,"food charges %.2f\n",c[i].food);
fprintf(o,"discount %.2f\n",disc);
fprintf(o,"gst %.2f\n",gst);
fprintf(o,"total %.2f\n",total);
}
void checkOut()
{
FILE *fp;
int id,i,j;
float room,sub,disc=0,gst,total;
printf("enter customer id\n");
scanf("%d",&id);
i=findCustomer(id);
if(i==-1||c[i].active==0)
{
printf("no active customer with this id\n");
return;
}
j=findRoom(c[i].room);
room=r[j].rate*c[i].days;
sub=room+c[i].food;
if(c[i].days>=5)
disc=room*0.10;
gst=(sub-disc)*GST;
total=sub-disc+gst;
printBill(stdout,i,j,room,disc,gst,total);
fp=fopen("bills.txt","a");
if(fp!=NULL)
{
printBill(fp,i,j,room,disc,gst,total);
fclose(fp);
}
revenue=revenue+total;
r[j].status=0;
r[j].cid=0;
c[i].active=0;
save();
printf("checked out, thank you\n");
}
void showCustomers(int onlyActive)
{
int i,f=0;
printf("id name phone room days food status\n");
for(i=0;i<nc;i++)
{
if(onlyActive==0||c[i].active==1)
{
printf("%d %s %s %d %d %.2f %s\n",c[i].cid,c[i].name,c[i].phone,c[i].room,c[i].days,c[i].food,c[i].active?"staying":"left");
f=1;
}
}
if(f==0)
printf("no records\n");
}
void addStaff()
{
int id;
if(ns==MAXS)
{
printf("staff list is full\n");
return;
}
printf("enter staff id\n");
scanf("%d",&id);
if(findStaff(id)!=-1)
{
printf("staff id already exists\n");
return;
}
s[ns].id=id;
printf("enter name\n");
scanf("%19s",s[ns].name);
printf("enter role\n");
scanf("%14s",s[ns].role);
printf("enter salary\n");
scanf("%f",&s[ns].salary);
ns++;
save();
printf("staff added\n");
}
void showStaff()
{
int i;
if(ns==0)
{
printf("no staff\n");
return;
}
printf("id name role salary\n");
for(i=0;i<ns;i++)
{
printf("%d %s %s %.2f\n",s[i].id,s[i].name,s[i].role,s[i].salary);
}
}
void deleteStaff()
{
int id,i,j;
printf("enter staff id to delete\n");
scanf("%d",&id);
i=findStaff(id);
if(i==-1)
{
printf("staff not found\n");
return;
}
for(j=i;j<ns-1;j++)
{
s[j]=s[j+1];
}
ns--;
save();
printf("staff deleted\n");
}
void payroll()
{
int i,m=0;
float t=0;
if(ns==0)
{
printf("no staff\n");
return;
}
for(i=0;i<ns;i++)
{
t=t+s[i].salary;
if(s[i].salary>s[m].salary)
m=i;
}
printf("total monthly payroll %.2f\n",t);
printf("average salary %.2f\n",t/ns);
printf("highest paid %s with %.2f\n",s[m].name,s[m].salary);
}
void report()
{
int i,occ=0,act=0,t[4]={0,0,0,0},days=0;
float food=0;
for(i=0;i<nr;i++)
{
if(r[i].status==1)
{
occ++;
t[r[i].type]++;
}
}
for(i=0;i<nc;i++)
{
days=days+c[i].days;
food=food+c[i].food;
if(c[i].active==1)
act++;
}
printf("total rooms %d\n",nr);
printf("occupied %d free %d\n",occ,nr-occ);
printf("occupancy %.2f percent\n",occ*100.0/nr);
printf("single %d double %d suite %d occupied\n",t[1],t[2],t[3]);
printf("active guests %d\n",act);
printf("total guests served %d\n",nc);
printf("total room nights %d\n",days);
printf("total food sales %.2f\n",food);
printf("revenue from bills %.2f\n",revenue);
}
void guestMenu()
{
int ch;
do
{
printf("\n1.check in 2.check out 3.order food\n");
printf("4.staying guests 5.all guests 6.back\n");
scanf("%d",&ch);
switch(ch)
{
case 1:checkIn();
break;
case 2:checkOut();
break;
case 3:orderFood();
break;
case 4:showCustomers(1);
break;
case 5:showCustomers(0);
break;
case 6:break;
default:printf("invalid choice\n");
}
}while(ch!=6);
}
void staffMenu()
{
int ch;
if(!adminLogin())
return;
do
{
printf("\n1.add 2.display 3.delete 4.payroll 5.back\n");
scanf("%d",&ch);
switch(ch)
{
case 1:addStaff();
break;
case 2:showStaff();
break;
case 3:deleteStaff();
break;
case 4:payroll();
break;
case 5:break;
default:printf("invalid choice\n");
}
}while(ch!=5);
}
int main()
{
int ch;
load();
while(1)
{
printf("\n----- hotel management system -----\n");
printf("1.all rooms 2.free rooms 3.guests 4.food menu\n");
printf("5.staff 6.report 7.exit\n");
printf("enter your choice\n");
scanf("%d",&ch);
switch(ch)
{
case 1:showRooms();
break;
case 2:showFree();
break;
case 3:guestMenu();
break;
case 4:showMenu();
break;
case 5:staffMenu();
break;
case 6:if(adminLogin())
report();
break;
case 7:save();
printf("data saved, thank you");
return 0;
default:printf("invalid choice\n");
}
}
}
