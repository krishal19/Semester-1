#include<stdio.h>
int main()
{
  int n=0,flag=0;
  printf("\nEnter the number:");
  scanf("%d",&n);
  for (int i=2;i<n;i++)
  {
    if (n%i==0)
    {
      flag=1;
    }
  }
  if (flag==0)
  {
    printf("%d is prime number",n);
  }
  else
  {
    printf("%d is not prime number",n);
  }
  return 0;
}