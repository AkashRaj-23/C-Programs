#include<iostream>
using namespace std;
int main()
{
	int a,b,c,t;
	cout<<"Enter the three numbers";
	cin>>a>>b>>c;
	if (a>b && a>c)
	{
		cout<<"The Greatest number is "<<a;
	}
	else if (b>c)
	{
		cout<<"The Greatest number is "<<b;
	}
	else
	{
		cout<<"The Greatest number is "<<c;
	}
	return 0;
}
