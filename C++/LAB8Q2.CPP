#include<stdio.h>
int main()
{
  float a=1.5, b=3.5,*pa,*pb,sum=0;
  pa=&a;
  pb=&b;
  sum=*pa+*pb;
  printf("\n%.1f+%.1f=%.1f",*pa,*pb,sum);
  return 0;
}