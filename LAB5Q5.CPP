#include<stdio.h>
int main()
{
  int n=0,i=0,j=0,a[100],temp;
  printf("\nHow many elements?");
  scanf("%d",&n);
  printf("Enter the elements:");
  for (i=0;i<n;i++)
  {
    scanf("%d",&a[i]);
  }
  for (i=0;i<n;i++)
  {
    for (j=0;j<n;j++)
    {
      if (a[i]<a[j])
      {
	temp=a[i];
	a[i]=a[j];
	a[j]=temp;
      }
    }
  }
  printf("The array in ascending order is:\n");
  for (i=0;i<n;i++)
  {
    printf("%d\t",a[i]);
  }
  return 0;
}