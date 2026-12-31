#include<stdio.h>
#include<stdlib.h>
int main()
{
  int n,*age,count=0,i;
  printf("How many students?");
  scanf("%d",&n);
  age=(int *)malloc(n*sizeof(int));
  printf("Enter age of %d students:",n);
  for (i=0;i<n;i++)
  {
    scanf("%d",&age[i]);
    if (age[i]>=18&&age[i]<=25)
    {
      count++;
    }
  }
  printf("Students of age 18 to 25: %d",count);
  return 0;
}