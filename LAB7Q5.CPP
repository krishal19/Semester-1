#include<stdio.h>
struct complex
{
  int real,img;
};
int main()
{
  struct complex x={5,3};
  struct complex y={2,-1},z;
  z.real=x.real+y.real;
  z.img=x.img+y.img;
  printf("\nSum of complex Number in %d%di",z.real,z.img);
  return 0;
}