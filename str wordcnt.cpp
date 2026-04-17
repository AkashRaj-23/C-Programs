#include<stdio.h>
#include<ctype.h>
int main()
{
	char c[2300],tog[2300];
	int i,cnt=1;
	printf("Enter your string : ");
	scanf("%s",&c);
	for (i=0;c[i]!='\0';i++)
	{
		if (isblank(c[i]) && c[i+1]!='\0')
		{
			cnt++;
			printf("hihi\n");
		}
		
	}
	printf("number of words : %d",cnt);
}
