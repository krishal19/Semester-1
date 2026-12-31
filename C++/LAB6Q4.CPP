#include<stdio.h>
int sum(int n);
int main()
{
  int f=0,a=0;
  printf("\nHow many number?:");
  scanf("%d",&a);
  f=sum(a);
  printf("Sum:%d",f);
  return 0;
}
int sum(int n)
{
  int i=0,add=0;
  for (i=1;i<=n;++i)
  {
    add=add+i;
  }
  return add;
}