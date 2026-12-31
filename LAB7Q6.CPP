#include<stdio.h>
#include<conio.h>
struct Student
{
  char name[20];
  int roll,marks[5];
  int totalmarks;
};
int main()
{
  clrscr();
  int i=0,a=0;
  struct Student s[2];
  printf("\nStudent Detail");
  for (i=0;i<2;i++)
  {
    printf("\nName:");
    scanf("%s",s[i].name);
    printf("Roll No:");
    scanf("%d",&s[i].roll);
    for (a=0;a<5;a++)
    {
      printf("Subject[%d]:",a);
      scanf("%d",&s[i].marks[a]);
    }
  }
  printf("\n--------Student Detail---------\n");
  printf("Name\tRoll\tM1\tM2\tM3\tM4\tM5\tTotal\n");
  for (i=0;i<2;i++)
  {
    printf("%s\t%d\t",s[i].name,s[i].roll);
    s[i].totalmarks=0;
    for (a=0;a<5;a++)
    {
      s[i].totalmarks=s[i].totalmarks+s[i].marks[a];
    }
    for (a=0;a<5;a++)
    {
      printf("%d\t",s[i].marks[a]);
    }
    printf("%d",s[i].totalmarks);
    printf("\n");
  }
  return 0;
}