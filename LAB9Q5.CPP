#include<stdio.h>
struct item
{
  char id[5],name[20];
  int price,qty;
  long int amount;
};
typedef struct item item;
int main()
{
  FILE *fptr;
  item it[2];
  fptr=fopen("items.txt","w");
  int i;
  printf("\n-------Item Details-------\n");
  for (i=0;i<2;i++)
  {
    printf("\nItem ID:");
    scanf("%s",it[i].id);
    printf("Name:");
    scanf("%s",it[i].name);
    printf("Price:");
    scanf("%d",&it[i].price);
    printf("Quantity:");
    scanf("%d",&it[i].qty);
    printf("Amount:");
    scanf("%ld",&it[i].amount);
    fprintf(fptr,"%s\t%s\t%d\t%d\t%ld\n",it[i].id,it[i].name,it[i].price,it[i].qty,it[i].amount);
  }
  fclose(fptr);
  return 0;
}