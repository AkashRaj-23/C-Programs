#include<iostream>
using namespace std;
int main()
{
	int a,i=1,sum=0;
	cout<<"Enter the number : ";
	cin>>a;
	while(i<=a)
	{
		sum+=i;
		i++;
	}
	cout<<"The Sum Of Natural Numbers are : "<<sum;
	return 0;
}
