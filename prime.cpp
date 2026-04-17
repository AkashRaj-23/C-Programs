#include<stdio.h>
int main()
{
	int num,i,cnt=0;
	printf("Enter the number\n");
	scanf("%d",&num);
	for(i=1;i<=num;i++)
	{
		if(num%i==0)
		cnt++;
	}
	if(cnt==2)
	printf("The number is prime");
	else
	printf("The number is not prime");
	
}
