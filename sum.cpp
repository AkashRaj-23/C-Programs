#include<iostream>
using namespace std;
class sum
{
	int n,sumn;
	public:
		void input();
		void add();
		void output();
};
void sum::input()
{
	cout<<"Enter the numbers";
	cin>>n;
	
}
void sum::add()
{
	int r;
	sumn=0;
	while(n!=0)
	{
		r=n%10;
		sumn=sumn+r;
		n=n/10;
	}
}
void sum::output()
{
	cout<<"The sum of the digits is "<<sumn;
	
}
int main()
{
	sum s;
	s.input();
	s.add();
	s.output();
}
