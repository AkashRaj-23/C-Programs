#include<stdio.h>
int main()
{
	int m,n,i,temp;
	printf("Enter the number of elements in the array = ");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the elements of the array : \n");
	for (i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	if(n%2!=0)
	m=(n-1)/2;
	else
	m=n/2;
	for(i=0;i<=m;i++)
	{
		temp=arr[i];
		arr[i]=arr[n-1-i];
		arr[n-1-i]=temp;
	}
	for (i=0;i<n;i++)
	{
		printf("%d",arr[i]);
	}
}
