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
  int i;
  item it[20];
  FILE *fptr;
  fptr=fopen("items.txt","r");
  printf("\n---------OUTPTUT---------\n");
  printf("ID\tName\tPrice\tQuantity\tAmount\n");
  for (i=0;i<2;i++)
  {
    while (fscanf(fptr,"%s%s%d%d%ld",it[i].id,it[i].name,&it[i].price,&it[i].qty,&it[i].amount)!=EOF)
    {
      printf("%s\t%s\t%d\t%d\t\t%ld\n",it[i].id,it[i].name,it[i].price,it[i].qty,it[i].amount);
    }
  }
  fclose(fptr);
  return 0;
}