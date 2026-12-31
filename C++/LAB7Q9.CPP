#include<stdio.h>
struct Date
{
  int yy,mm,dd;
};
typedef struct Date date;
struct Time
{
  int hr,min,sec;
};
typedef struct Time time;
struct Height
{
  int ft,in;
};
typedef struct Height height;
struct person
{
  char name[20];
  int age;
  int weight;
  date dob;
  time tob;
  height ht;
};
typedef struct person  per;
void person();
int main()
{
  person();
  return 0;
}
void person()
{
  int i=0;
  per p[10];
  printf("\n-------Details------\n");
  for (i=0;i<10;i++)
  {
    printf("\nName:");
    scanf("%s",p[i].name);
    printf("Age:");
    scanf("%d",&p[i].age);
    printf("DOB:");
    scanf("%d%d%d",&p[i].dob.yy,&p[i].dob.mm,&p[i].dob.dd);
    printf("TOB:");
    scanf("%d%d%d",&p[i].tob.hr,&p[i].tob.min,&p[i].tob.sec);
    printf("Height:");
    scanf("%d%d",&p[i].ht.ft,&p[i].ht.in);
    printf("Weight:");
    scanf("%d",&p[i].weight);
  }
  printf("\n-------Output--------\n");
  printf("Name\tAge\tDOB\t\tTOB\tHeight\tWeight\n");
  for(i=0;i<10;i++)
  {
    printf("%s\t%d\t%d-%d-%d\t%d:%d:%d\t%dft%din\t%dkg\n",
    p[i].name,p[i].age,p[i].dob.yy,p[i].dob.mm,p[i].dob.dd,p[i].tob.hr,
    p[i].tob.min,p[i].tob.sec,p[i].ht.ft,p[i].ht.in,p[i].weight);
  }
}
