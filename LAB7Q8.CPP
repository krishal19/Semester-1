#include<stdio.h>
struct complex
{
  int real,img;
};
typedef struct complex complex;
complex com(complex a, complex b);
int main()
{
  complex x,y,mul;
  printf("\nEnter two complex numbers:");
  scanf("%d%d%d%d",&x.real,&x.img,&y.real,&y.img);
  mul=com(x,y);
  printf("(%d+%di)x(%d+%di)=%d+%di",x.real,x.img,y.real,y.img,mul.real,mul.img);
  return 0;
}
complex com(complex a, complex b)
{
  complex m;
  m.real=(a.real*b.real)-(a.img*b.img);
  m.img=(a.real*b.img)+(a.img*b.real);
  return m;
}