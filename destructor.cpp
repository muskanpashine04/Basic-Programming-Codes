#include <iostream>
using namespace std;
class A
{
	int x;
	public:
		A()
		{
			cin>>x;
			cout<<x;
		}
		~A()
		{
			cout<<"memory refrence";
		}
};
int main()
{
	A s1;
	return 0;
}
