#include<stdio.h>
void mul(int x,int y, int *res);
int main()
{
  int a=5,b=10,pro=0;
  mul(a,b,&pro);
  printf("%d x %d=%d",a,b,pro);
  return 0;
}
void mul (int x, int y, int *res)
{
  *res=x*y;
}