#include<stdio.h>
int main()
{
  int age=0,citizenship_status=0;
  printf("\nEnter your age:");
  scanf("%d",&age);
  printf("Enter your citizenship status:\n(1 for citizen, 0 for non-citizen):");
  scanf("%d",&citizenship_status);
  (age>=18&&citizenship_status==1)?
    printf("Eligible"):printf("Not Eligible");
  return 0;
}