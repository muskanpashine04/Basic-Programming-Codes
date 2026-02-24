#include<iostream>
using namespace std;
class arith
{
	public:
		void calc(int num1)
		{
			cout<<"Sq. of given number:"<<num1*num1<<endl;
		}
		void calc(int num1,int num2)
		{
			cout<<"Product of two whole numbers:"<<num1*num2<<endl;
		}
};
int main()
{
	arith a;
	a.calc(5);
	a.calc(6,7);
	return 0;
}

