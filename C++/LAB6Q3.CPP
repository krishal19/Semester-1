#include<stdio.h>
int prime(int a);
int main()
{
  int f=0,x=0;
  printf("\nEnter the number:");
  scanf("%d",&x);
  f=prime(x);
  if (f==0)
  {
    printf("%d is a prime number",x);
  }
  else
  {
    printf("%d is not a prime number",x);
  }
  return 0;
}
int prime(int a)
{
  int i;
  for (i=2;i<a;i++)
  {
    if(a%i==0)
    {
      return 1;
    }
  }
  return 0;
}