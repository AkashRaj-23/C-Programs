#include<iostream>
using namespace std;
class fac
{
	int n;
	double f;
	public:
		void ip();
		double fact();
		void op();
		
};
double fac::fact()
{
	f=1;
	for(int i=1;i<=n;i++)
	{
		f=f*i;
	}
	return f;
}
void fac::ip()
{
	cout<<"Enter the numbers";
	cin>>n;
}
void fac::op()
{
	cout<<"The factorial of "<<n<<"is "<<f;
	
}
int main()
{
	fac o;
	o.ip();
	o.fact();
	o.op();
}
