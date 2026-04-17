#include<stdio.h>
int main()
{
	int a,b;
	printf("Enter the numbers \n");
	scanf("%d \n%d",&a,&b);
	if(!(a-b))
	{
		printf("Equal");
	}
	else
	{
		printf("not equal");
	}
}
