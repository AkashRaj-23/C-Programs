#include<stdio.h>
#include<ctype.h>
int main()
{
	char c[2300];
	int i,alp,num,spl;
	num=alp=spl=0;
	printf("Enter your string : ");
	scanf("%s",c);
	for (i=0;c[i]!='\0';i++)
	{
		if(isalpha(c[i]))
		alp++;
		else if(isdigit(c[i]))
		num++;
		else
		spl++;
	}
	printf("\nnumeric values : %d \nalphabetical values : %d \nSpl characters : %d",num,alp,spl);
}
