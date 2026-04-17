#include<stdio.h>
int bal=0;
void withdraw()
{
	int amt;
	printf("\n Enter the amount to be withdrawn : ");
	scanf(" %d",&amt);
	if(bal<amt)
	{
		printf("Insufficient balance ",bal);
	}
	else
	{
	
	bal-=amt;
	printf("\n %d debited from your account",amt);
}
}
void deposit()
{
	int amt;
	printf("\n Enter the amount to deposit : ");
	scanf(" %d",&amt);
	bal+=amt;
	printf("\n %d debited to your account",amt);
}
void balance()
{
	printf("Available balance : %d",bal);
}
void interface()
{
	int op,exit;
	printf("********************\nWELCOME TO BEST BANK\n What would you like to do : \n1. Withdraw \n2. Deposit \n3. Check Balance\n\n Enter your operation number : ");
	scanf("%d",&op);
	switch(op) 
	{
		case 1 :
			withdraw();
			break;
		case 2 :
			deposit();
			break;
		case 3 :
			balance();
			break;
		default :
			printf("INVALID CHOICE");
	}
	printf("\n\n Enter 0 to exit ....\n Enter 1 to continue .... ");
	scanf("%d",&exit);
	printf("\n\n\n");
	if(exit==0)
	{
		printf("\n\n HAVE A NICE DAY ");
	}
	else
	{
		interface();
	}
}
int main()
{
	interface();
}
