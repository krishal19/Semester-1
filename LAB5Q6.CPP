#include<stdio.h>
int main()
{
  int n=0,i=0,a[100],search=0;
  printf("\nHow many elements?");
  scanf("%d",&n);
  printf("Enter the elements of array:\n");
  for (i=0;i<n;i++)
  {
    scanf("%d",&a[i]);
  }
  start:
  printf("Search:");
  scanf("%d",&search);
  if (search<n)
  {
    printf("Result:%d",a[search]);
  }
  else
  {
    printf("Result not found! Enter a valid index...");
    goto start;
  }
  return 0;
}