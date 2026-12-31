#include<stdio.h>
int main()
{
  int i=0,j=0,a[3][3],b[3][3],c[3][3];
  printf("\nElements of matrix A:\n");
  for (i=0;i<3;i++)
  {
    for (j=0;j<3;j++)
    {
      scanf("%d",&a[i][j]);
    }
  }
  printf("Elements of matrix B:\n");
  for (i=0;i<3;i++)
  {
    for (j=0;j<3;j++)
    {
      scanf("%d",&b[i][j]);
    }
  }
  for (i=0;i<3;i++)
  {
    for (j=0;j<3;j++)
    {
      c[i][j]=a[i][j]+b[i][j];
    }
  }
  printf("The sum of matrix A and B is:\n");
  for (i=0;i<3;i++)
  {
    for (j=0;j<3;j++)
    {
      printf("%d\t",c[i][j]);
    }
    printf("\n");
  }
  return 0;
}