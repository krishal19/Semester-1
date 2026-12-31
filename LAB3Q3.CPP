#include<stdio.h>
int main ()
{
  int a=0;
  printf("\nEnter a number:\n");
  scanf("%d",&a);
  (a>0)?
    printf("%d is positive",a):
      (a<0)?
	printf("%d is negative",a):printf("%d is zero",a);
  return 0;
}