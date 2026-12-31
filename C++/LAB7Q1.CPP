#include<stdio.h>
struct height
{
  int ft,in;
};
int main()
{
  struct height x={5,7};
  struct height y={6,1},sum;
  sum.ft=x.ft+y.ft;
  sum.in=x.in+y.in;
  if (sum.in>=12)
  {
    sum.in=sum.in-12;
    sum.ft++;
  }
  printf("Total height=%dft%din",sum.ft,sum.in);
  return 0;
}