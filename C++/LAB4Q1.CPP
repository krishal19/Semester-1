#include<stdio.h>
int main()
{
  int i=1,sum=0,j=0;
  do
  {
    sum=sum+i;
    i=i+2;
    j++;
  }while(j<10);
  printf("\nSum=%d",sum);
  return 0;
}