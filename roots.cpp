#include<iostream>
#include<cmath>
using namespace std;
class root
{
	int a,b,c,res1,res2;
	public:
	void ip();
	void sol();
};
void root::ip()
{
	cout<<"Enter the value of a b and c in the quadratic equation\n";
	cin>>a>>b>>c;
}
void root::sol()
{
	if(((b*b)-(4*a*c))<0)
	{
		cout<<"The roots are imaginary";
	}
	else
	{
		res1=(-b+sqrt((b*b)-(4*a*c)))/(2*a);
		res2=(-b-sqrt((b*b)-(4*a*c)))/(2*a);
		if(res1==res2)
		{
			cout<<"The roots are real and equal\n root = "<<res1;
			
		}
		else
		{
			cout<<"The roots are real and distinct\n root1 = "<<res1<<"\n root2 = "<<res2;
		}
	}
}
int main()
{
	root s;
	s.ip();
	s.sol();
	
}

