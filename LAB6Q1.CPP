#include<stdio.h>
int addition(int a,int b);
int subtraction(int a,int b);
float division(int a, int b);
int multiplication( int a, int b);
int main()
{
  int add=0,sub=0,mul=0,op1,op2;
  float div=0;
  printf("\nEnter two numbers:");
  scanf("%d%d",&op1,&op2);
  add=addition(op1,op2);
  sub=subtraction(op1,op2);
  div=division(op1,op2);
  mul=multiplication(op1,op2);
  printf("Sum=%d",add);
  printf("\nSubtraction=%d",sub);
  printf("\nDivision=%.2f",div);
  printf("\nMultiplication=%d",mul);
  return 0;
}
int addition(int a,int b)
{
  int sum=0;
  sum=a+b;
  return sum;
}
int subtraction(int a,int b)
{
  int diff=0;
  diff=a-b;
  return diff;
}
float division(int a,int b)
{
 int Div=0;
 Div=a/b;
 return Div;
}
int multiplication(int a, int b)
{
 int Mul=0;
 Mul=a*b;
 return Mul;
}