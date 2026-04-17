#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
	char c[2300],str[2300],caps[6];
	char vow[]={'a','e','i','o','u','A','E','I','O','U'};

	int i,j,v=0,cnt=0;
	printf("Enter your string : ");
	scanf("%s",c);
	for (i=0;c[i]!='\0';i++)
	{
		for (j=0;vow[j]!='\0';j++)
		{
			if(c[i]==vow[j])
			v++;
		}
		cnt++;
	}
	printf("\nvowels : %d\nconsonants : %d",v,cnt-v);
	
}
