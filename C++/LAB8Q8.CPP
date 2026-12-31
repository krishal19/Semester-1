#include<stdio.h>
#include<stdlib.h>
struct employee
{
  char empid[5];
  int salary;
};
typedef struct employee employee;
int main()
{
  employee *emp;
  int i;
  emp=(employee *)malloc(2*sizeof(employee));
  printf("\n-----Employee details----\n");
  for (i=0;i<2;i++)
  {
    printf("ID:");
    scanf("%s",emp[i].empid);
    printf("Salary:");
    scanf("%d",&emp[i].salary);
  }
  printf("\n-------Output------\n");
  printf("ID\tSalary\n");
  for (i=0;i<2;i++)
  {
    printf("%s\t%d\n",emp[i].empid,emp[i].salary);
  }
  free(emp);
  return 0;
}