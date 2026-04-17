#include<iostream>
using namespace std;
int main()
{
	float p,r,t,c;
	cout<<"Enter the Principal Amount : ";
	cin>>p;
	cout<<"Enter the Rate of Interest : ";
	cin>>r;
	cout<<"Enter the Time Period : ";
	cin>>t;
	c=p*r*t;
	cout<<"Simple Interest : "<<c;
}
