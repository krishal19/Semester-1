#include<stdio.h>
#include<math.h>
int main()
{
  int a=0,b=0,c=0,r1=0,r2=0;
  printf("\nEnter the coefficient of ax2+bx+c:");
  scanf("%d%d%d",&a,&b,&c);
  r1=(-b+sqrt(b*b-4*a*c))/2*a;
  r2=(-b-sqrt(b*b-4*a*c))/2*a;
  printf("Roots of %dx2+%dx+%d is:",a,b,c);
  printf("\nRoot1=%d\nRoot2=%d",r1,r2);
  return 0;
}