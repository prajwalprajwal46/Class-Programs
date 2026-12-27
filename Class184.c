#include <stdio.h>
struct Record {
int id;
char name[30];
float cgpa;
};
int main()
{
int n;
printf("Enter number of records: ");
if (scanf("%d", &n) != 1 || n <= 0) return 0;
    
