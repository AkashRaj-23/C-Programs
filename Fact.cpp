#include<iostream>
using namespace std;
int main()
{
	int a,i=1,fact=1;
	cout<<"Enter the number : ";
	cin>>a;
	while(i<=a)
	{
		fact*=i;
		i++;
	}
	cout<<"Factorial : "<<fact;
	return 0;
}
