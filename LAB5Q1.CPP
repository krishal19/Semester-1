#include<stdio.h>
int main()
{
  float a[10];
  int i=0;
  printf("\nEnter the elements of array:\n");
  for (i=0;i<10;i++)
  {
    scanf("%f",&a[i]);
  }
  printf("The elements of array is:\n");
  for (i=0;i<10;i++)
  {
    printf("%.2f\n",a[i]);
  }
  return 0;
}