#include<stdio.h>
int main()
{
  int age;
  FILE *fptr;
  fptr=fopen("profile.bin","rb");
  fread(&age,sizeof(int),1,fptr);
  printf("Age: %d",age);
  fclose(fptr);
  return 0;
}