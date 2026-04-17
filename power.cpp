#include<stdio.h>


int power(int no,int pow)
{
	static int ans=1,i=0;
	
	if(i<pow)
	{
		ans=ans*no;
		i++;
		power(no,pow);
	}
	else 
	{
		return ans;
	}
}
int main()
{
	int pow,no,ans;
	printf("Enter the number and the power its raised to\n");
	scanf("%d\n%d",&no,&pow);
	ans=power(no,pow);
	printf("ANS = %d",ans);
	
}
