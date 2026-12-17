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

while(i<=m)
b[k++]=a[i++];
while(j<=r)
b[k++]=a[j++];
for(i=l;i<=r;i++)
a[i]=b[i];
}
void msort(int a[],int l,int r)
{
int m;
if(l<r)
{
m=(l+r)/2;
msort(a,l,m);
msort(a,m+1,r);
merge(a,l,m,r);
}
}
int main()
{
int a[50],n,i;
printf("enter the number of elements\n");
scanf("%d",&n);
printf("enter the elements\n");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
msort(a,0,n-1);
printf("sorted array\n");
for(i=0;i<n;i++)
  
{
printf("%d ",a[i]);
}
return 0;
}
