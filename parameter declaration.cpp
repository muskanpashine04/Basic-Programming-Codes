#include<iostream>
using namespace std;
int get_data(int num1,int num2);
int add(int x,int y);
int main()
{
    int x,y,num1,num2,sum;
    get_data(num1,num2);
    add(x,y);
}
int get_data(int num1,int num2)
{
    cin>>num1;
    cin>>num2;
}
int add(int x,int y)
{
    int sum=x+y;
    cout<<sum;
}
    
