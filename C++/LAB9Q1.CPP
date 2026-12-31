#include<stdio.h>
int main()
{
  FILE *ptr;
  ptr=fopen("source.txt","w");
  fprintf(ptr,"My name is Krishal Neupane. I am 19 years old. I am currently studying in ACHS college");
  fclose(ptr);
  return 0;
}