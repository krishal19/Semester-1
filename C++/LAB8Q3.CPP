#include<stdio.h>
int main()
{
  int a[5],*pa[5],i=0;
  printf("\nEnter the elements:");
  for (i=0;i<5;i++)
  {
    scanf("%d",&a[i]);
    pa[i]=&a[i];
  }
  printf("You entered:");
  for (i=0;i<5;i++)
  {
    printf("%d\t",*pa[i]);
  }
  return 0;
}