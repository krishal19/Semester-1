#include<stdio.h>
struct Time
{
  int hr,min,sec;
};
int main()
{
  struct Time x={2,35,50};
  struct Time y={3,43,20},total;
  total.hr=x.hr+y.hr;
  total.min=x.min+y.min;
  total.sec=x.sec+y.sec;
  if (total.sec>=60)
  {
    total.sec=total.sec-60;
    total.min++;
  }
  if (total.min>=60)
  {
    total.min=total.min-60;
    total.hr++;
  }
  printf("Sum=%dhours%dminutes%dseconds",total.hr,total.min,total.sec);
  return 0;
}