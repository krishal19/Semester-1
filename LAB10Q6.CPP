#include<stdio.h>
#include<graphics.h>
#include<conio.h>
int main()
{
  int gdriver=DETECT,gmode;
  initgraph(&gdriver,&gmode,"C:\\TURBOC3\\BGI");
  setcolor(WHITE);
  circle(250,250,20);
  circle(250,250,30);
  circle(250,250,40);
  circle(250,250,50);
  getch();
  closegraph();
  return 0;
}