#include<stdio.h>
int main()
{
  int a[100],b[100],n=0,i=0;
  printf("\nHow many elements?");
  scanf("%d",&n);
  printf("Enter the elements:\n");
  for (i=0;i<n;i++)
  {
    scanf("%d",&a[i]);
  }
  printf("Interchanged array:\n");
  for (i=0;i<n;i++)
  {
    b[i]=a[i];
    printf("%d\n",b[i]);
  }
  return 0;
}