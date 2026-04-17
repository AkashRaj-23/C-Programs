#include<stdio.h>
void change(int amt)
{
	int x,y;
	y=amt%5;
	x=(amt-y)/5;
	printf("The change you need is %d five rupees coins and %d one rupee coins",x,y);
}
int main()
{
	int amt,x,y;
	printf("What is the change you need \n");
	scanf("%d",&amt);
	change(amt);
	return 0;
}
