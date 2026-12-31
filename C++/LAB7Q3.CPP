#include<stdio.h>
struct Date
{
  int mm,dd,yy;
};
int main()
{
  struct Date x={10,26,2006};
  struct Date y={12,6,2006};
  printf("Dates\n%d-%d-%d\n%d-%d-%d",x.mm,x.dd,x.yy,y.mm,y.dd,y.yy);
  return 0;
}