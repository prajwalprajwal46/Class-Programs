#include<stdio.h>
#include<string.h>
#define MAX 50
#define MINBAL 500
#define ADMIN 9999
struct trans
{
char type[12];
float amt;
};
struct account
{
int acc;
char name[20];
int pin;
float bal;
int tc;
struct trans t[10];
};
struct account a[MAX];
int n=0;
void load()
{
FILE *fp;
fp=fopen("bank.dat","rb");
if(fp==NULL)
return;
if(fread(&n,sizeof(int),1,fp)==1)
fread(a,sizeof(struct account),n,fp);
fclose(fp);
if(n<0||n>MAX)
n=0;
}
void save()
{
FILE *fp;
fp=fopen("bank.dat","wb");
if(fp==NULL)
{
printf("unable to save data\n");
return;
}
fwrite(&n,sizeof(int),1,fp);
fwrite(a,sizeof(struct account),n,fp);
fclose(fp);
}
int find(int acc)
{
int i;
for(i=0;i<n;i++)
{
if(a[i].acc==acc)
return i;
}
return -1;
}
void addTrans(int i,char *type,float amt)
{
int k;
if(a[i].tc==10)
{
for(k=0;k<9;k++)
{
a[i].t[k]=a[i].t[k+1];
}
a[i].tc=9;
}
strcpy(a[i].t[a[i].tc].type,type);
a[i].t[a[i].tc].amt=amt;
a[i].tc++;
}
int login()
{
int acc,pin,i;
printf("enter account number and pin\n");
scanf("%d%d",&acc,&pin);
i=find(acc);
if(i==-1||a[i].pin!=pin)
{
printf("invalid account number or pin\n");
return -1;
}
return i;
}
void createAccount()
{
float amt;
if(n==MAX)
{
printf("bank is full\n");
return;
}
if(n==0)
a[n].acc=1001;
else
a[n].acc=a[n-1].acc+1;
printf("enter name (no spaces)\n");
scanf("%s",a[n].name);
printf("set a 4 digit pin\n");
scanf("%d",&a[n].pin);
if(a[n].pin<1000||a[n].pin>9999)
{
printf("pin must be 4 digits\n");
return;
}
printf("enter opening amount (minimum %d)\n",MINBAL);
scanf("%f",&amt);
if(amt<MINBAL)
{
printf("opening amount is too low\n");
return;
}
a[n].bal=amt;
a[n].tc=0;
addTrans(n,"opening",amt);
printf("account created, your account number is %d\n",a[n].acc);
n++;
save();
}
void deposit()
{
int i;
float amt;
i=login();
if(i==-1)
return;
printf("enter amount to deposit\n");
scanf("%f",&amt);
if(amt<=0)
{
printf("invalid amount\n");
return;
}
a[i].bal=a[i].bal+amt;
addTrans(i,"deposit",amt);
save();
printf("deposited, balance %.2f\n",a[i].bal);
}
void withdraw()
{
int i;
float amt;
i=login();
if(i==-1)
return;
printf("enter amount to withdraw\n");
scanf("%f",&amt);
if(amt<=0)
{
printf("invalid amount\n");
return;
}
if(a[i].bal-amt<MINBAL)
{
printf("insufficient balance, minimum %d must remain\n",MINBAL);
return;
}
a[i].bal=a[i].bal-amt;
addTrans(i,"withdraw",amt);
save();
printf("collect cash, balance %.2f\n",a[i].bal);
}
void transfer()
{
int i,j,to;
float amt;
i=login();
if(i==-1)
return;
printf("enter receiver account number\n");
scanf("%d",&to);
j=find(to);
if(j==-1||j==i)
{
printf("invalid receiver account\n");
return;
}
printf("enter amount to transfer\n");
scanf("%f",&amt);
if(amt<=0)
{
printf("invalid amount\n");
return;
}
if(a[i].bal-amt<MINBAL)
{
printf("insufficient balance\n");
return;
}
a[i].bal=a[i].bal-amt;
a[j].bal=a[j].bal+amt;
addTrans(i,"sent",amt);
addTrans(j,"received",amt);
save();
printf("transferred %.2f to %s\n",amt,a[j].name);
}
void balance()
{
int i;
i=login();
if(i==-1)
return;
printf("name %s\n",a[i].name);
printf("balance %.2f\n",a[i].bal);
}
void statement()
{
int i,k;
i=login();
if(i==-1)
return;
printf("last %d transactions of %s\n",a[i].tc,a[i].name);
printf("type amount\n");
for(k=a[i].tc-1;k>=0;k--)
{
printf("%s %.2f\n",a[i].t[k].type,a[i].t[k].amt);
}
printf("current balance %.2f\n",a[i].bal);
}
void changePin()
{
int i,p,q;
i=login();
if(i==-1)
return;
printf("enter new pin\n");
scanf("%d",&p);
printf("confirm new pin\n");
scanf("%d",&q);
if(p!=q)
{
printf("pins do not match\n");
return;
}
if(p<1000||p>9999)
{
printf("pin must be 4 digits\n");
return;
}
a[i].pin=p;
save();
printf("pin changed\n");
}
void closeAccount()
{
int i,j,c;
i=login();
if(i==-1)
return;
printf("balance %.2f will be paid out\n",a[i].bal);
printf("enter 1 to confirm closing, 0 to cancel\n");
scanf("%d",&c);
if(c!=1)
{
printf("cancelled\n");
return;
}
for(j=i;j<n-1;j++)
{
a[j]=a[j+1];
}
n--;
save();
printf("account closed\n");
}
void addInterest()
{
int i;
float in;
for(i=0;i<n;i++)
{
in=a[i].bal*0.04;
a[i].bal=a[i].bal+in;
addTrans(i,"interest",in);
}
save();
printf("4 percent interest added to all accounts\n");
}
void listAccounts()
{
int i;
float total=0;
if(n==0)
{
printf("no accounts\n");
return;
}
printf("acc name balance\n");
for(i=0;i<n;i++)
{
printf("%d %s %.2f\n",a[i].acc,a[i].name,a[i].bal);
total=total+a[i].bal;
}
printf("total accounts %d\n",n);
printf("total deposits %.2f\n",total);
}
void richest()
{
int i,m=0;
if(n==0)
{
printf("no accounts\n");
return;
}
for(i=1;i<n;i++)
{
if(a[i].bal>a[m].bal)
m=i;
}
printf("highest balance %s with %.2f\n",a[m].name,a[m].bal);
}
void adminMenu()
{
int p,ch;
printf("enter admin pin\n");
scanf("%d",&p);
if(p!=ADMIN)
{
printf("access denied\n");
return;
}
do
{
printf("\n1.list accounts 2.add interest 3.highest balance 4.back\n");
scanf("%d",&ch);
switch(ch)
{
case 1:listAccounts();
break;
case 2:addInterest();
break;
case 3:richest();
break;
case 4:break;
default:printf("invalid choice\n");
}
}while(ch!=4);
}
int main()
{
int ch;
load();
while(1)
{
printf("\n----- bank management system -----\n");
printf("1.create account 2.deposit 3.withdraw 4.transfer\n");
printf("5.balance 6.statement 7.change pin 8.close account\n");
printf("9.admin 10.exit\n");
printf("enter your choice\n");
scanf("%d",&ch);
switch(ch)
{
case 1:createAccount();
break;
case 2:deposit();
break;
case 3:withdraw();
break;
case 4:transfer();
break;
case 5:balance();
break;
case 6:statement();
break;
case 7:changePin();
break;
case 8:closeAccount();
break;
case 9:adminMenu();
break;
case 10:save();
printf("thank you");
return 0;
default:printf("invalid choice\n");
}
}
}
