#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
int num,guess,tries=0;
srand(time(0));
num=rand()%100+1;
printf("guess the number between 1 and 100\n");
do
{
printf("enter your guess\n");
scanf("%d",&guess);
tries++;
if(guess>num)
printf("too high\n");
else if(guess<num)
printf("too low\n");
else
printf("correct! you took %d tries",tries);
}while(guess!=num);
return 0;
}
