#include<stdio.h>
int main()
{
  FILE *fptr;
  fptr=fopen("source.txt","w");
  fprintf(fptr,"My name is Krishal");
  fclose(fptr);
  fptr=fopen("source.txt","r");
  char ch;
  FILE *eptr;
  eptr=fopen("destination.txt","w");
  while((ch=fgetc(fptr))!=EOF)
  {
    fputc(ch,eptr);
  }
  printf("File copied successfully.");
  fclose(eptr);
  return 0;
}