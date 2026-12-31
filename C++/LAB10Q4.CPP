#include<stdio.h>
#include<graphics.h>
#include<conio.h>
int main()
{
  int gdrive=DETECT,gmode;
  initgraph(&gdrive,&gmode,"C:\\TURBOC3\\BGI");
  setcolor(WHITE);
  rectangle(200,200,350,350);
  outtextxy(250,250,"Krishal");
  getch();
  closegraph();
  return 0;
}