#include<iostream>
using namespace std;
class A
{
	protected:
		int x;
		public:
			void read()
			{
				cin>>x;
			}
};
class B: public A
{
	protected:
		int y;
		public:
			void cal()
			{
			 cin>>y;
			}
};
class C:public B
{
	int z;
	public:
	void sum()
	{
		z=x+y;
		cout<<z;
	}
};
int main()
{
	 C  c1;
	c1.read();
	c1.cal();
	c1.sum();
	return 0;
}

