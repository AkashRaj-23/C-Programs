#include<stdio.h>
int main()
{
	int m,n,i,temp=0;
	printf("Enter the number of elements in the array = ");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the elements of the array : \n");
	for (i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	for (i=0;i<n;i++)
	{
		temp+=arr[i];
	}
	temp/=n;
	printf("%d",temp);
}

