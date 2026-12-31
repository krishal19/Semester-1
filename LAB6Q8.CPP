#include<stdio.h>
int sum(int a);
int main()
{
  int f=0,n=0;
  printf("\nEnter a number:");
  scanf("%d",&n);
  f=sum(n);
  printf("Sum:%d",f);
  return 0;
}
int sum(int a)
{
  if (a==1)
  {
    return 1;
  }
  else
  {
    return a*a+sum(a-1);
  }
}