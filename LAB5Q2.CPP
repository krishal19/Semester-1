#include<stdio.h>
int main()
{
  int n=0,a[100],i=0,j=0,temp=0;
  printf("\nHow many elements?:");
  scanf("%d",&n);
  printf("Enter the elements of array:\n");
  for (i=0;i<n;i++)
  {
    scanf("%d",&a[i]);
  }
  printf("The array in reverse order:\n");
  for (i=0;i<n;i++)
  {
    for (j=0;j<i+1;j++)
    {
      temp=a[i];
      a[i]=a[j];
      a[j]=temp;
    }
  }
  for (i=0;i<n;i++)
  {
    printf("%d\t",a[i]);
  }
  return 0;
}