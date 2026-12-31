#include<stdio.h>
#include<string.h>
int main()
{
  char username[100],password[100];
  char c_username[100],c_password[100];
  printf("\nUsername:");
  scanf("%s",username);
  printf("Password:");
  scanf("%s",password);
  login:
  printf("\n-------Login-------\n");
  printf("\nUsername:");
  scanf("%s",c_username);
  printf("Password:");
  scanf("%s",c_password);
  if (strcmp(username,c_username)==0&&strcmp(password,c_password)==0)
  {
    printf("Login... Successfull");
  }
  else
  {
    printf("Invalid Username or password");
    goto login;
  }
  return 0;
}