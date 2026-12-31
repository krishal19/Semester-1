#include<stdio.h>
int main()
{
  int n=0,i=0,sum=0,avg=0;
  printf("\nHow many numbers?");
  scanf("%d",&n);
  while(i<=n)
  {
    sum=sum+i;
    i++;
  }
  avg=sum/n;
  printf("Sum=%d",sum);
  printf("\nAverage=%d",avg);
  return 0;
}