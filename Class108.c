#include<stdio.h>
void merge(int a[],int l,int m,int r)
{
int b[50],i=l,j=m+1,k=l;
while(i<=m && j<=r)
  {
if(a[i]<=a[j])
b[k++]=a[i++];
else
b[k++]=a[j++];
  }

