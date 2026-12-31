#include<stdio.h>
#include<conio.h>
struct User
{
  int pin;
  float balance;
};
typedef struct User user;
user users[10];
int totalusers=0;
int currentusers=-1;
void menu();
void checkbalance();
void withdraw();
void deposit();
void changepin();
void loaddata();
void savedata();
void transaction(float amount);
void addtransaction(char type[],float amount);
void history();
int main()
{
  loaddata();
  int found=0,enteredpin=0,i=0,attempts=0;
  while (attempts<3)
  {
    found=0;
    printf("\nEnter pin:");
    scanf("%d",&enteredpin);
    for (i=0;i<totalusers;i++)
    {
      if (enteredpin==users[i].pin)
      {
	currentusers=i;
	found=1;
      }
    }
    if(found)
    {
      menu();
      return 0;
    }
    else
    {
      printf("Wrong pin!");
      attempts++;
    }
  }
  return 0;
}
void menu()
{
  int choice;
  do
  {
    printf("\n--------ATM MENU--------\n");
    printf("1. Check balance\n");
    printf("2. Deposit\n");
    printf("3. Withdraw\n");
    printf("4. Change PIN\n");
    printf("5. Transaction history\n");
    printf("6. Exit\n");
    printf("\nEnter your request:");
    scanf("%d",&choice);
    switch(choice)
    {
      case 1:
      checkbalance();
      break;

      case 2:
      deposit();
      break;

      case 3:
      withdraw();
      break;

      case 4:
      changepin();
      break;

      case 5:
      history();
      break;

      case 6:
      savedata();
      break;

      default:
      printf("Invalid choice!\n");
    }
   }while (choice!=6);
}
void checkbalance()
{
  printf("Balance: %.2f",users[currentusers].balance);
}
void deposit()
{
  float amount;
  printf("Enter amount:");
  if (scanf("%f",&amount)!=1)
  {
    printf("Invalid input!\n");
    while (getchar()!='\n');
    return;
  }
  users[currentusers].balance+=amount;
  savedata();
  addtransaction("Deposit",amount);
  transaction(amount);
}
void transaction(float amount)
{
  printf("Rs%.2f have been deposited in your account",amount);
}
void withdraw()
{
  float amount;
  printf("Enter amount:");
  if(scanf("%f",&amount)!=1||amount<=0)
  {
    printf("Invalid amount!\n");
    while (getchar()!='\n');
    return;
  }
  if (amount>users[currentusers].balance)
  {
    printf("Insufficient balance!\n");
    return;
  }
  users[currentusers].balance-=amount;
  savedata();
  addtransaction("Withdraw",amount);
  printf("Rs. %.2f withdrawn.\n",amount);
}
void changepin()
{
  int newpin;
  printf("Enter new PIN:");
  scanf("%d",&newpin);
  users[currentusers].pin=newpin;
  savedata();
  addtransaction("PIN_Changed",0);
  printf("PIN changed successfully");
}
void savedata()
{
  FILE *fp;
  fp=fopen("ATM.txt","w");
  for (int i=0;i<totalusers;i++)
  {
    fprintf(fp,"%d %.2f\n",users[i].pin,users[i].balance);
  }
  fclose(fp);
}
void loaddata()
{
  FILE *fp;
  fp=fopen("ATM.txt","r");
  if (fp!=NULL)
  {
    while(totalusers<10&&fscanf(fp," %d %f",&users[totalusers].pin,&users[totalusers].balance)==2)
    {
      totalusers++;
    }
    fclose(fp);
  }
}
void addtransaction(char type[],float amount)
{
  FILE *fp;
  fp=fopen("atm_history.txt","a");
  if (fp!=NULL)
  {
    fprintf(fp,"%d\t%s\tRs.%.2f\t\tBalance:%.2f\n",users[currentusers].pin,type,amount,users[currentusers].balance);
    fclose(fp);
  }
}
void history()
{
  FILE *fp;
  char ch;
  fp=fopen("atm_history.txt","r");
  if (fp==NULL)
  {
    printf("No history found");
    return;
  }
  while ((ch=fgetc(fp))!=EOF)
  {
    printf("%c",ch);
  }
  fclose(fp);
}
