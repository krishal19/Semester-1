#include<stdio.h>
int gcd(int a, int b);
int main()
{
  int x=0,y=0;
  printf("\nEnter two numbers:");
  scanf("%d%d",&x,&y);
  printf("GCD of %d and %d is %d",x,y,gcd(x,y));
  return 0;
}
int gcd(int a, int b)
{
  if (a==0)
  {
    return b;
  }
  if (b==0)
  {
    return a;
  }
    return gcd(b,a%b);
}