//program for explaining function
#include<iostream>
using namespace std;
int  add (int a=5,int b=0);
int main()
{
	int a,b;
	add();
	add(10);
	add(2,5);
	return 0;
}
int add(int a,int b)
{
int c;
c=a+b;
cout<<"addition is:-"<<c;
}
