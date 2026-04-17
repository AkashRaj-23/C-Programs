#include<iostream>
using namespace std;
int main()
{
	float l,b,p,a;
	cout<<"Enter the length and breadth : \n";
	cin>>l>>b;
	a=l*b;
	p=2*(l+b);
	cout<<"Area = "<<a<<"\nPerimeter = "<<p;
	return 0;
}
