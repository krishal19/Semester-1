#include<stdio.h>
int main()
{
  int i=0,j=0,k=0,a[2][2],b[2][2],c[2][2];
  printf("\nEnter the elements of matricx A:\n");
  for (i=0;i<2;i++)
  {
    for (j=0;j<2;j++)
    {
      scanf("%d",&a[i][j]);
    }
  }
  printf("\nEnter the elements of matricx B:\n");
  for (i=0;i<2;i++)
  {
    for (j=0;j<2;j++)
    {
      scanf("%d",&b[i][j]);
    }
  }
  printf("\n--------Output----------\n");
  printf("Matricx Multiplication\n");
  for (i=0;i<2;i++)
  {
    for (j=0;j<2;j++)
    {
      c[i][j]=0;
      for (k=0;k<2;k++)
      {
	c[i][j]=c[i][j]+a[i][k]*b[k][j];
      }
    }
  }
  for (i=0;i<2;i++)
  {
    for (j=0;j<2;j++)
    {
      printf("%d\t",c[i][j]);
    }
    printf("\n");
  }
  return 0;
}