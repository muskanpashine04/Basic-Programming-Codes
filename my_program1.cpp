#include<iostream>
using namespace std;
int main()
{
	int cp,sp,profit,loss;
	//asking for input
	cout<<"Enter the cost price:";
	cin>>cp;
	cout<<"enter the selling price:";
	cin>>cp;
	//checking profit or loss
	if(sp>cp)
	{
		profit=sp-cp;
		cout<<"profit gained:"<<profit;
	}
	else if (cp>sp)
	{
     loss=cp-sp;
	 cout<<"loss incurred:"<<loss;
	}
	else
	{cout<<"no profit nor loss"<<endl;
}
	return 0;
}
