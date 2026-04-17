#include<stdio.h>
int main()
{
	int m,n,i,temp=0,val;
	printf("Enter the number of elements in the array = ");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the elements of the array : \n");
	for (i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("Enter the number to be counted : ");
	scanf("%d",&val);
	for (i=0;i<n;i++)
	{
		if(val==arr[i])
		temp++;
	}
	printf("%d",temp);
}

