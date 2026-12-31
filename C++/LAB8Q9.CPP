#include<stdio.h>
#include<stdlib.h>
int main()
{
  int i,n,*a;
  printf("\nHow many elements:");
  scanf("%d",&n);
  a=(int *)malloc(n*sizeof(int));
  printf("Enter %d numbers:",n);
  for (i=0;i<n;i++)
  {
    scanf("%d",&a[i]);
  }
  printf("You entered:");
  for (i=0;i<n;i++)
  {
    printf("%d\t",a[i]);
  }
  free(a);
  return 0;
}