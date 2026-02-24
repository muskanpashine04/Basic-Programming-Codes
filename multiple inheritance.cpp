#include<iostream>
using namespace std;
class A
{
	protected:
		int x;
		public:
			void getx()
			{
				cout<<"Enter first number:-";
				cin>>x;
			}
};
class B
{
	protected:
		int y;
		public:
			void gety()
			{
		cout<<"Enter second number:-";
		cin>>y;
			}
};
class C:public A,public B
{
	public:
	void getsum()
	{
	cout<<"\n Sum:"<<x+y;
	}
};
int main()
{
	 C  obj;
	obj.getx();
    obj.gety();
	obj.getsum();
	return 0;
}

