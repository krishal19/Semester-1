#include<stdio.h>
#include<graphics.h>
#include<conio.h>
int main()
{
  int gdriver=DETECT,gmode;
  initgraph(&gdriver,&gmode,"C:\\TURBOC3\\BGI");
  setcolor(RED);
  ellipse(180,180,0,360,100,150);
  ellipse(180,180,0,360,150,100);
  getch();
  closegraph();
  return 0;
}