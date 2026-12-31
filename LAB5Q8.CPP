#include<stdio.h>
#include<string.h>
int main()
{
  char a[100],b[100];
  printf("\nEnter a string:");
  scanf("%s",&a);
  strcpy(b,a);
  strrev(a);
  if (strcmp(a,b)==0)
  {
    printf("%s is a palindrome string",b);
  }
  else
  {
    printf("%s is not a palindrome string",b);
  }
  return 0;
}