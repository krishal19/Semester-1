#include<stdio.h>
struct Student
{
  char name[20],address[20];
  int age,rollno;
  long int fee;
};
int main()
{
  struct Student a={"Krishna","Lalitpur",19,22,900000};
  struct Student b={"Radha","Kailali",19,43,570000};
  printf("\nName\tAddress\t\tAge\tRoll\tFee\n");
  printf("%s\t%s\t%d\t%d\t%ld\n",a.name,a.address,a.age,a.rollno,a.fee);
  printf("%s\t%s\t\t%d\t%d\t%ld\n",b.name,b.address,b.age,b.rollno,b.fee);
  return 0;
}