#include<stdio.h>
#include<string.h>
int main()
{
  char name[3][100],address[3][100],contact[3][11];
  int i=0;
  char number[11];
  for(i=0;i<3;i++)
  {
    printf("\nName:");
    scanf("%s",name[i]);
    printf("Address:");
    scanf("%s",address[i]);
    printf("Contact No.:");
    scanf("%s",contact[i]);
  }
  printf("Search......\nContact No.:");
  scanf("%s",&number);
  for (i=0;i<3;i++)
  {
    if (strcmp(number,contact[i])==0)
    {
      printf("Name:%s\nAddress:%s\nContact No.:%s",name[i],address[i],contact[i]);
    }
  }
  return 0;
}