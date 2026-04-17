#include<stdio.h>
#include<ctype.h>
int main()
{
	char c[2300],tog[2300];
	int i;
	printf("Enter your string : ");
	scanf("%s",c);
	for (i=0;c[i]!='\0';i++)
	{
		if(isupper(c[i]))
		tog[i]=tolower(c[i]);
		else
		tog[i]=toupper(c[i]);
	}
	printf("Hence the toggled string will be %s",tog);
}
