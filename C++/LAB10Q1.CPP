#include<stdio.h>
#include<graphics.h>
#include<conio.h>
int main()
{
  int gdriver=DETECT,gmode;
  initgraph(&gdriver,&gmode,"C:\\TURBOC3\\BGI");
  setcolor(BLUE);
  circle(250,300,150);
  getch();
  closegraph();
  return 0;
}