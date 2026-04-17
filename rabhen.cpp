#include<stdio.h>
int main()
{
	int head,leg,rab,hen,t; 
	printf("Enter the no. of heads : ");
	scanf("%d",&head);
	printf("Enter the no. of legs : ");
	scanf("%d",&leg);
	if((head*2)<=leg && leg%2==0)
	{
		
		{
			rab=(leg-2*head)/2;
			hen=head-rab;
			printf("/n/n HENS : %d /n RABBIT : %d",hen,rab);
		}
	}
	else
	{
		printf("This combination is not possible");
	}
}
