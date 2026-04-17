#include<iostream>
using namespace std;
class madd
{
	int m1[2][2],m2[2][2],ans[2][2];
	public:
		void ip();
		void add();
		void op();
		
};
void madd::ip()
{
	int i,j;
	cout<<"Enter the matrix 1\n";
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			cin>>m1[i][j];
		}
	}
	cout<<"Enter the matrix 2\n";
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			cin>>m2[i][j];
		}
	}
}
void madd::add()
{
	int i,j;
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			ans[i][j]=m1[i][j]+m2[i][j];
		}
	}
}
void madd::op()
{
	int i,j;
	cout<<"The addition of the matrices will be :\n ";
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			cout<<ans[i][j]<<"\n";
			
		}
	}
}
int main()
{
	madd m;
	m.ip();
	m.add();
	m.op();
	
}

