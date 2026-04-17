#include<stdio.h>
int main()
{
	int num,i,sum=0,check=0;
	printf("Enter the range of numbers : 1 to ");
	scanf("%d",&num);
	printf("Enter the array \n");
	int a[num-1];
	for (i=0; i<num-1; i++)
	{
		scanf("%d",&a[i]);
		sum+=a[i];
		check+=(i+1);
	}
	check+=(i+1);
	printf("The missing number is %d",check-sum);
	return 0;
}
