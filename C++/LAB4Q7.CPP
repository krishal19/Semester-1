#include<stdio.h>
int main()
{
  int n=0;
  start:
  printf("\nEnter a positive number:");
  scanf("%d",&n);
  if (n<=0)
  {
    printf("Invalid value! Please enter positive values only");
    goto start;
  }
  else
  {
    printf("You entered %d",n);
  }
  return 0;
}