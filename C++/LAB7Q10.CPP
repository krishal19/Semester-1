#include<stdio.h>
union maths
{
  int a;
  char b;
  float c;
};
typedef union maths maths;
int main()
{
  maths x;
  x.a=10;
  printf("\nInteger:%d",x.a);
  x.b='K';
  printf("\nCharacter:%c",x.b);
  x.c=1.6;
  printf("\nFloat:%.2f",x.c);
  return 0;
}