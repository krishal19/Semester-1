#include<stdio.h>
#include<stdlib.h>
struct employee
{
  char id[20],name[20];
  long int salary;
};
typedef struct employee employee;
int main()
{
  employee *emp;
  int i,n;
  printf("\nHow many employee:");
  scanf("%d",&n);
  emp=(employee *)malloc(n*sizeof(employee));
  printf("\n---------Details---------\n");
  for (i=0;i<n;i++)
  {
    printf("ID:");
    scanf("%s",emp[i].id);
    printf("Name:");
    scanf("%s",emp[i].name);
    printf("Salary:");
    scanf("%ld",&emp[i].salary);
  }
  printf("\n---------OUTPUT---------\n");
  printf("ID\tName\tSalary\n");
  for (i=0;i<n;i++)
  {
    printf("%s\t%s\t%ld\n",emp[i].id,emp[i].name,emp[i].salary);
  }
  free (emp);
  return 0;
}