#include<iostream>
#include<string>
using namespace std;
class ebill{
	int cn,pmr,cmr,cpu=10,cost;
	int unit(){
		return cmr-pmr;
	}
	protected:
	string cname; 
	public:
	
	ebill(){
		static int count=1;
		
		cout<<"\nConsumer No. "<<count<<"\nEnter the consumer name : ";
		cin>>cname;
		cout<<"Enter the consumer number : ";
		cin>>cn;
		cout<<"Enter the previous meter reading : ";
		cin>>pmr;
		cout<<"Enter the current meter reading : ";
		cin>>cmr;
		cout<<"\n";
		count++;
	}
	int totalbill(){
		int r=unit();
		cost=r*cpu;
	}
	void display(){
		cout<<"\nConsumer name : "<<cname;
		cout<<"\nConsumer number : "<<cn;
		cout<<"\nTotal units : "<<unit();
		cout<<"\nTotal Bill : "<<cost;
		cout<<"\n\n";
	}
};
int main()
{
	int n,count=0;
	cout<<"Enter the number of consumers : ";
	cin>>n;
	ebill a[n];
	cout<<"\n\n**********DATABASE**********\n";
	while(count < n){
		a[count].totalbill();
		a[count].display();
		count++;
	}
	
}
