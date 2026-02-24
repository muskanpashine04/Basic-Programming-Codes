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
				y=x+2;
				cout<<y;
			}
};
int main()
{
	 B   b1;
	b1.read();
	b1.cal();
	return 0;
}

