#include<stdio.h>
int main()
{
  int a=0,b=0,c=0;
  printf("\nEnter three numbers:\n");
  scanf("%d%d%d",&a,&b,&c);
  (a>b&&a>c)?
    printf("Largest:%d",a):
      (b>c&&b>a)?
	printf("Largest:%d",b):printf("Largest:%d",c);
  return 0;
}