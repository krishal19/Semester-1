#include<stdio.h>
int main()
{
  int n=0,sum=0,i=1;
  printf("\nEnter the number:");
  scanf("%d",&n);
  while(i<=n)
  {
    sum=sum+i*i;
    i++;
  }
  printf("Sum of square of natural number=%d",sum);
  return 0;
}