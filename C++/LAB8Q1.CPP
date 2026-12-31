#include<stdio.h>
int main()
{
  int a=10,*pa;
  char b='k',*pb;
  float c=3.5,*pc;
  pa=&a;
  pb=&b;
  pc=&c;
  printf("\nInt: %d\nChar: %d\nFloat: %d",sizeof(pa),sizeof(pb),sizeof(pc));
  return 0;
}