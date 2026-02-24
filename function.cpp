//program for explaining function
#include<iostream>
using namespace std;
int  add (int a,int b);
int main()
{
	int a,b;
	cout<<"input value of a :-";
	cin>>a;
	cout<<"input value of b :-";
	cin>>b;
	add(a,b);
	return 0;
}
int add(int a,int b)
{
int c;
c=a+b;
cout<<"addition is:-"<<c;
}
