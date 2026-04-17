#include<stdio.h>
struct bank{
	int acc,bal;
	char name[230],type[10];
};
int main()
{
	int n,l=0,in=0;
	printf("Enter the number of Account Holders\n");
	scanf("%d",&n);
	int num[n];
	struct bank b[n];
	for (int i=0;i<n;i++)
	{
		printf("********** Enter the Account details ***********\n");
		printf("Enter the account number : ");
		scanf("%d",&b[i].acc);
		printf("Enter the account holder name : ");
		scanf("%s",&b[i].name);
		printf("Enter the account type : ");
		scanf("%s",&b[i].type);
		printf("Enter the balance : ");
		scanf("%d",&b[i].bal);
	}
	for (int i=0;i<n;i++)
	{
		if (l<b[i].bal)
		{
			l=b[i].bal;
		}
	}
	printf("\n\nThe accounts with highest bank balance are : \n");
	for (int i=0;i<n;i++)
	{
		if (l==b[i].bal)
		{
			printf("\n*****************");
			printf("\naccount name : %s",b[i].name);
			printf("\naccount number : %d",b[i].acc);
			printf("\naccount type : %s",b[i].type);
			printf("\naccount balance : %d",b[i].bal);
		}
	}
}
