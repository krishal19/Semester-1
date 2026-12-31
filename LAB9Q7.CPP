#include<stdio.h>
struct item
{
  char name[20];
  int price,qty;
  long int amount;
};
typedef struct item item;
int main()
{
  FILE *fptr;
  item it[2];
  fptr=fopen("items.bin","wb");
  int i;
  printf("\n-------Item Details-------\n");
  for (i=0;i<2;i++)
  {
    printf("Name:");
    scanf("%s",it[i].name);
    printf("Price:");
    scanf("%d",&it[i].price);
    printf("Quantity:");
    scanf("%d",&it[i].qty);
    printf("Amount:");
    scanf("%ld",&it[i].amount);
    fwrite(&it[i],sizeof(item),1,fptr);
  }
  fclose(fptr);
  return 0;
}