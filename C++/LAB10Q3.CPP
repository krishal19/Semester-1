#include<stdio.h>
#include<graphics.h>
#include<conio.h>
int main()
{
  int gdriver=DETECT,gmode;
  initgraph(&gdriver,&gmode,"C:\\TURBOC3\\BGI");
  setcolor(WHITE);
  arc(200,220,90,270,50);
  getch();
  closegraph();
  return 0;
}