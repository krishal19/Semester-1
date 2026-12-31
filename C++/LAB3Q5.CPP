#include<stdio.h>
int main()
{
  int cp=0,sp=0,profit=0,loss=0;
  printf("\nEnter Cost price:");
  scanf("%d",&cp);
  printf("Enter Selling price:");
  scanf("%d",&sp);
  profit=sp-cp;
  loss=cp-sp;
  (sp>cp)?
    printf("Profit: %d",profit):
      printf("Loss: %d",loss);
  return 0;
}