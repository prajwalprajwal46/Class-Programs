#include<stdio.h>
struct participant
{
char name[50];
int id;
float marks;
};
int main()
{
  
struct participant p[50];
int n,i;
float sum=0,avg;
printf("enter number of participant");
scanf("%d",&n);
for(i=0;i<n;i++)
{
  
printf("enter details of participant %d\n",i+1);
printf("enter name");
scanf("%s",p[i].name);
printf("enter enrollment ID");
scanf("%d",&p[i].id);
printf("enter exam score");
scanf("%f",&p[i].marks);
sum=sum+p[i].marks;
}
avg=sum/n;
printf("\nbatch average score=%0.2f\n",avg);
printf("\nparticipant eligible for distinction\n");
printf("name\t\tenrollmentID\tscore\n");
for(i=0;i<n;i++)
{
if(p[i].marks>avg)
{
printf("%s\t\t%d\t\t%0.2f\n",p[i].name,p[i].id,p[i].marks);
}
  return 0;
}
}
