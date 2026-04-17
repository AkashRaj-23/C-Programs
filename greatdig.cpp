#include<stdio.h>
int main()
{
	int num,i=0,g,a[100];
	printf("Enter the number\n");
	scanf("%d",&num);
	i=0;
	while(num!=0)
	{
		a[i]=num%10;
		num=num/10;
		i++;
	}
	i=0;
	
	do while()
	{
		g=a[i];
		if(a[i]<a[i+1])
		{
			g=a[i+1];
		}
		i++
	}
	printf("%d",g)
	
}
