#include<stdio.h>
int main()
{
  int i=0,n=0,a[100],sum=0;
  printf("\nHow many elements of array?");
  scanf("%d",&n);
  printf("Enter the elements of array:\n");
  for (i=0;i<n;i++)
  {
    scanf("%d",&a[i]);
    sum=sum+a[i];
  }
  printf("Sum:%d",sum);
  return 0;
}