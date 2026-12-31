#include<stdio.h>
int fact(int n);
int main()
{
  int f=0,a=0;
  printf("\nEnter the number:");
  scanf("%d",&a);
  f=fact(a);
  printf("%d!=%d",a,f);
  return 0;
}
int fact(int n)
{
  int i=0,fact=1;
  for(i=1;i<=n;i++)
  {
    fact=fact*i;
  }
  return fact;
}