#include<iostream>
using namespace std;
int main()
{
	int  a,b,r;
	float q;
	cout<<"Enter the divident and the divisor : \n";
	cin>>a>>b;
	q=a/b;
	r=a%b;
	cout<<"Quotient = "<<q<<"\nRemainder = "<<r;
	return 0;
}
