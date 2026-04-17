#include<iostream>
using namespace std;
class sum{
	public:
	sum(int x, int y){
		printf("The sum is %d",x+y);
	}
};
int main()
{
	sum a(12,23);
	return 0;
}
