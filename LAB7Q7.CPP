#include<stdio.h>
struct Date
{
  int dd,mm,yy;
};
struct Employee
{
  char Empid[5],name[20];
  long int salary;
  struct Date doe;
};
int main()
{
  int i=0;
  struct Employee e[5];
  printf("\n-------Details--------\n");
  for (i=0;i<5;i++)
  {
    printf("\nID:");
    scanf("%s",e[i].Empid);
    printf("Name:");
    scanf("%s",e[i].name);
    printf("Salary:");
    scanf("%ld",&e[i].salary);
    printf("Date of Enrollment:");
    scanf("%d%d%d",&e[i].doe.yy,&e[i].doe.mm,&e[i].doe.dd);
  }
  printf("\n------Employee Record------\n");
  printf("\nID\tName\tSalary\tDOE\n");
  for (i=0;i<5;i++)
  {
    if (e[i].salary>20000)
    {
      printf("%s\t%s\t%ld\t%d-%d-%d\n",e[i].Empid,e[i].name,e[i].salary,e[i].doe.yy,e[i].doe.mm,e[i].doe.dd);
    }
  }
  return 0;
}