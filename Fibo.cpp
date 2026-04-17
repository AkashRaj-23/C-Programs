#include<iostream>
using namespace std;
int main()
{
	int a,i=1,b,n1=0,n2=1;
	cout<<"Enter the number : ";
	cin>>a;
	cout<<"0  1  ";
	while(i<=a-2)
	{
		b=n1+n2;
		cout<<b<<"  ";
		n1=n2;
		n2=b;
		i++;
	}
	return 0;
}
