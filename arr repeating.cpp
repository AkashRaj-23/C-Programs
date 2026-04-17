#include<stdio.h>
int check()
{
	int i,j,rep[230],o=0;
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
		for(j=i+1;j<n;j++)
	{
		if(a[i]=a[j])
		{
			rep[o]=a[i];
			o++;
		}
	}
	return rep
}
int main()
{
	int a[230],i,n,j,rep[230],o=0;
	printf("enter the number of elements:");
	scanf("%d/n",&n);
	printf("enter the elements:");
	int i,j,rep[230],o=0;
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
		for(j=i+1;j<n;j++)
	{
		if(a[i]=a[j])
		{
			rep[o]=a[i];
			o++;
		}
	}
	for (i=o;)
}
