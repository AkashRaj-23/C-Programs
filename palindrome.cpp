#include<stdio.h>
int rev(int a)
{
	int n,no=0;
	while(a!=0)
	{
		n=a%10;
		no=(no*10)+n;
		a=a/10;
	}
	return no;
}
int main()
{
	int a,b,no;
	scanf("%d",&a);
	b=a;
	no=rev(a);
	b=no+b;
	no=rev(b);
	while(1)
	{
		if(b==no)
		{
			printf("palindrome is %d",b);
			break;
		}
		else 
		{
			b=b+no;
			no=rev(b);
		}
	}
	
}
