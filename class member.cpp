#include<iostream>
using namespace std;
class A
{
public:
	int x,y,z;
	void get_data()
	{
		cout<<"enter sum:-";
		cin>>x>>y;
	}
void add()
{
	z=x+y;
		cout<<"addition is:-"<<z;
}
};
int main()
{
	A a1;
	a1.get_data();
	a1.add();
}
