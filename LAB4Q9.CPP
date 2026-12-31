#include<stdio.h>
int main()
{
  int a=0,i,j;
  Menu:
  printf("\n1. First pattern");
  printf("\n2. Second pattern");
  printf("\n3. Third pattern");
  printf("\n4. Fourth pattern");
  printf("\n5. Fifth pattern");
  printf("\n6. Exit");
  printf("\nEnter your choice:");
  scanf("%d",&a);
  switch (a)
  {
    case 1:
     for (i=1;i<=5;i++)
     {
       for (j=i;j<=5;j++)
       {
	 printf("%d",i);
       }
       printf("\n");
     }
     goto Menu;
    case 2:
     for (i=5;i>=1;i--)
     {
       for (j=i;j>=1;j--)
       {
	 printf("%d",i);
       }
       printf("\n");
     }
     goto Menu;
    case 3:
     for (i=1;i<=5;i++)
     {
       for (j=i;j<=5;j++)
       {
	 printf("%d",j);
       }
       printf("\n");
     }
     goto Menu;
    case 4:
     for (i=1;i<=5;i++)
     {
       for (j=5;j>=6-i;j--)
       {
	 printf("%d",j);
       }
       printf("\n");
     }
     goto Menu;
    case 5:
     for (i=1;i<=5;i++)
     {
       for (j=5;j>=i;j--)
       {
	 printf("%d",j);
       }
       printf("\n");
     }
     goto Menu;
    case 6:
      printf("Exiting program.....");
    default:
      printf("Invalid request");
  }
  return 0;
}