#include<stdio.h>
int main()
{
  int age;
  FILE *fptr;
  fptr=fopen("profile.bin","wb");
  printf("Enter your age:");
  scanf("%d",&age);
  fwrite(&age,sizeof(int),1,fptr);
  fclose(fptr);
  return 0;
}