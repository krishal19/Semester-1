#include<stdio.h>
int main()
{
  int a=0;
  printf("\nEnter a number:\n");
  scanf("%d",&a);
  (a%2==0)?
    printf("%d is even",a):
      printf("%d is odd",a);
  return 0;
}