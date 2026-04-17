#include<iostream>
using namespace std;
class fibo
{
	int num;
	public:
		void fib();
		void ip();
		
};
void fibo::fib()
{
	int n1=0,n2=1,n3;
	cout<<n1<<n2;
	for(int i=n2;i<num;i=n2)
	{
		n3=n1+n2;
		cout<<n3;
		n1=n2;
		n2=n3;
	}
}
void fibo::ip()
{
	cout<<"Enter the number";
	cin>>num;
	
}
int main()
{
	fibo f;
	f.ip();
	f.fib();
	
}
