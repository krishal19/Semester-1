#include<stdio.h>
#include<string.h>
int main()
{
  char a[100],b[100];
  int i=0;
  printf("\nEnter the first string:");
  scanf("%s",a);
  printf("Enter the second string:");
  scanf("%s",b);
  strcat(a,b);
  printf("The concatinated string:\n%s",a);
  printf("\nSubset of length 1:\n");
  for (i=0;a[i]!='\0';i++)
  {
    printf("%c\n",a[i]);
  }
  return 0;
}