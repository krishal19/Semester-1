#include<stdio.h>
int fibo(int a);
int main()
{
  int i=0;
  for (i=0;i<10;i++)
  {
    printf("%d\t",fibo(i));
  }
  return 0;
}
int fibo(int a)
{
  if (a==0)
  {
    return 0;
  }
  else if(a==1)
  {
    return 1;
  }
  else
  {
    return fibo(a-1)+fibo(a-2);
  }
}