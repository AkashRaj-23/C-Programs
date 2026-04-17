#include<iostream>
using namespace std;
int main()
{
	int a,i=1;
	cout<<"Enter the number \n";
	cin>>a;
	while(i<=10)
	{
		cout<<a<<" x "<<i<<"= "<<a*i<<"\n";
		i++;
	}
	return 0;
}
