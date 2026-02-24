#include<iostream>
using namespace std;
int main()
{
	float salary[3];
	for(int i=0;i<3;i++)
	{
		cout<<"enter salary of salesman:-"<<i+1<<":";
		cin>>salary[i];
	}
	cout<<"\n";
	for(int i=0;i<3;i++)
	{
     cout<<"salary"<<i<<"="<<salary[i]<<endl;
	}
	return 0;
}
