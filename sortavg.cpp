#include<iostream>
using namespace std;
class avg
{
	int a[100],n;
	public:
		void ip();
		void sort();
		void op();
		
};
void avg::ip()
{
	cout<<"Enter the no. of integers\n";
	cin>>n;
	cout<<"Enter the list\n";
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
}
void avg::sort()
{
	int t;
	for(int i=0;i<n-1;i++) 
	{
        for(int j=0;j<n-i-1;j++)
		{
            if (a[j] > a[j + 1])
            {
            	t=a[i];
			    a[i]=a[i+1];
			    a[i+1]=t;
			}
			
		}
	}
	
	
}
void avg::op()
{
	float t;
	t=(a[0]+a[n-1])/2;
	cout<<"Hence the smallest number is "<<a[0]<<" and the largest number is "<<a[n-1]<<"\nThe average of the smallest and greatest numbers is "<<t;
}
main()
{
	avg a;
	a.ip();
	a.sort();
	a.op();
}
