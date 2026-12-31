#include<stdio.h>
int main()
{
char choice;
printf("Menu:\n");
printf("1. Enter Y for continue\n2. Enter N for Exit\n");
scanf("%c",&choice);
printf("You have chosen %c. Processing your request",choice);
return 0;
}