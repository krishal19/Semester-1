#include<stdio.h>
int largest(int a,int b, int c);
int main()
{
  int f=0,x=0,y=0,z=0;
  printf("\nEnter three numbers:");
  scanf("%d%d%d",&x,&y,&z);
  f=largest(x,y,z);
  printf("largest=%d",f);
  return 0;
}
int largest(int a, int b, int c)
{
  if (a>b&&a>c)
  {
    return a;
  }
  else if (b>c&&b>a)
  {
    return b;
  }
  else
  {
    return c;
  }
}