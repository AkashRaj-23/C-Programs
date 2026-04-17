#include<iostream>
using namespace std;
int main()
{
	int a,rev=0,r;
	cout<<"Enter the number : ";
	cin>>a;
	while(a!=0)
	{
		r=a%10;
		rev=(rev*10)+r;
		a/=10;
	}
	cout<<"The reverse of the num is : "<<rev;
	return 0;
}
