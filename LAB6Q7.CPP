#include<stdio.h>
int search(int arr[100],int n,int find);
int main()
{
  int f=0,i=0,x=0,s=0,a[100];
  printf("\nHow many elements?:");
  scanf("%d",&x);
  printf("Enter the elements:");
  for (i=0;i<x;i++)
  {
    scanf("%d",&a[i]);
  }
  printf("Search:");
  scanf("%d",&s);
  f=search(a,x,s);
  printf("Result:%d",f);
  return 0;
}
int search(int arr[100],int n,int find)
{
  int i=0;
  for (i=0;i<n;i++)
  {
    if(arr[i]==find)
    {
      return i;
    }
  }
  return -1;
}