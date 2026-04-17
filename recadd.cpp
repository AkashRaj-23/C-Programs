#include<stdio.h>
int recadd(int num)
{
	static int ans=0;
	if(num>0)
	{
		ans+=num;
		num-=1;
		recadd(num);
	}
	else 
	{
		return ans;
	}
	
}
int main()
{
	int num,ans;
	scanf("%d",&num);
	ans=recadd(num);
	printf("The number is %d",ans);
}
