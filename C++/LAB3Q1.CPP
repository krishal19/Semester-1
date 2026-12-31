#include<stdio.h>
int main()
{
  float a=2.2,b=3.2;
  printf("\nValues to be swapped:\na=%0.1f\nb=%0.1f",a,b);
  a=a+b;
  b=a-b;
  a=a-b;
  printf("\nSwapped Values:\na=%0.1f\nb=%0.1f",a,b);
  return 0;
}