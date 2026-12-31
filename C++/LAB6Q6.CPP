#include<stdio.h>
#include<math.h>
int power(int a,int b);
int main()
{
  int f=0,x=0,y=0;
  printf("\nEnter a:");
  scanf("%d",&x);
  printf("Enter b:");
  scanf("%d",&y);
  f=power(x,y);
  printf("%d^%d=%d",x,y,f);
  return 0;
}
power(int a,int b)
{
  int p;
  p=pow(a,b);
  return p;
}