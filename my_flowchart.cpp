#include<iostream>
using namespace std;
int main()
{
	int income,cost,loss,profit;
	//asking for input
	cout<<"Enter the income:";
	cin>>income;
	cout<<"enter the cost:";
	cin>>cost;
	//checking profit or loss
	if(cost>income)
	{
		loss=cost-income;
		cout<<"loss incurred:"<<loss;
	}
	else if (income>cost)
	{
	profit=income-cost;
		cout<<"profit gained:"<<profit;
	}
	return 0;
}
