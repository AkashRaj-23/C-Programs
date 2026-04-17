#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,l,s;
	printf("Enter the numbers \n");
	scanf("%d \n%d",&a,&b);
	l=((a+b)+abs(a-b))/2;
	s=((a+b)-abs(a-b))/2;
	printf("%d is larger .. %d is smaller",l,s);
}
