#include<stdio.h>
#include<graphics.h>
#include<conio.h>
int main()
{
  int gdriver=DETECT,gmode;
  initgraph(&gdriver,&gmode,"C:\\TURBOC3\\BGI");
  setcolor(RED);
  line(0,0,200,300);
  getch();
  closegraph();
  return 0;
}