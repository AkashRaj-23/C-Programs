#include<iostream>
using namespace std;
class calculator {
		int x,y;
	public:
		void add() {
			int z;
			cout<<"\nEnter the inputs: ";
			cin>>x>>y;
			z=x+y;
			cout<<"The sum is "<<z;

		}
		void sub() {
			int z;
			cout<<"\nEnter the inputs: ";
			cin>>x>>y;
			z=x-y;
			cout<<"The diff is "<<z;


		}
		void mul() {
			int z;
			cout<<"\nEnter the inputs: ";
			cin>>x>>y;
			z=x*y;
			cout<<"The mul is "<<z;

		}
		void div() {
			int z;
			cout<<"\nEnter the inputs: ";
			cin>>x>>y;
			z=x/y;
			cout<<"The div is "<<z;

		}
};
main() {
	calculator ob;
	ob.add();
	ob.sub();
	ob.mul();
	ob.div();
}

