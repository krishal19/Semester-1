#include<stdio.h>
int main()
{
  int n=0,f=0,a=0,b=1;
  printf("\nEnter the number of terms:");
  scanf("%d",&n);
  for (int i=1;i<=n;i++)
  {
    printf("%d\t",a);
    f=a+b;
    a=b;
    b=f;
  }
  return 0;
}