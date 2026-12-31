#include<stdio.h>
int main()
{
  char a=0;
  printf("\nEnter any character:");
  scanf("%c",&a);
  (a>='A'&&a<='Z')?
    printf("%c is Uppercase letter",a):
      (a>='a'&&a<='z')?
	printf("%c is Lowercase letter",a):
	  (a>='0'&&a<='9')?
	    printf("%c is a digit",a):printf("%c is a special character",a);
  return 0;
}