#include<iostream>
using namespace std;
class sum{
	public:
		int val;
		sum(int x){
			val=x;
		}
		sum(sum &a,sum &b){
			printf("sum = %d",a.val+b.val);
		}
};
int main()
{
	sum a(20),b(23);
	sum s(a,b);
	return 0;
}
