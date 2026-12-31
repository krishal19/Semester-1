#include<stdio.h>
#include<string.h>
int main()
{
  char a[100],b[100],c[100];
  printf("\nEnter a string(1):");
  scanf("%s",a);
  printf("\nEnter a string(2):");
  scanf("%s",b);
  printf("String before swapping:\n");
  printf("A=%s\nB=%s",a,b);
  strcpy(c,a);
  strcpy(a,b);
  strcpy(b,c);
  printf("\nString after swapping:\n");
  printf("A=%s\nB=%s",a,b);
  return 0;

}