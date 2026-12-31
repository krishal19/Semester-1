#include<stdio.h>
void rec(int l,int b, int *area, int *peri);
int main()
{
  int a=5,c=9,x=0,y=0;
  rec(a,c,&x,&y);
  printf("\nArea= %d\nPerimeter= %d",x,y);
  return 0;
}
void rec(int l,int b,int *area,int *peri)
{
  *area=l*b;
  *peri=2*(l+b);
}