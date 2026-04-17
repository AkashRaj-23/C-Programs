#include<stdio.h>
int main()
{
	int a[100],i,num,n,count=0;
	printf("Enter the number : ");
	scanf("%d",&num);
	for(i=0;num!=0;i++)
	{
		n=num%10;
		num/=10;
		a[i]=n;
		count++;
	}
	for(i=0;i<count;i++)
	{
		if (a[i]==0)
		a[i]=1;
	}
	for(i=count-1;i>=0;i--)
	{
		printf("%d",a[i]);
	}
	return 0;
}
