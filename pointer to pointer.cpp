#include<iostream>
using namespace std;
int main()
{
    int a;
    int *p;
    int **q;
    int ***r;
    a=10;
    p=&a;
    q=&p;
    r=&q;
    cout<<"a is:-"<<a<<endl;
    cout<<"p is:-"<<p<<endl;
    cout<<"q is:-"<<q<<endl;
    cout<<"r is:-"<<r<<endl;
    cout<<"address of A :-"<<&a<<endl;
    cout<<"address of P :-"<<&p<<endl;
    cout<<"address of Q :-"<<&q<<endl;
    cout<<"address of R :-"<<&r<<endl;
    cout<<"value of p is:-"<<*p<<endl;
    cout<<"value of q is:-"<<*q<<endl;
      cout<<"value of r is:-"<<*r<<endl;
      cout<<"value of p is:-"<<**p<<endl;
      cout<<"value of q is:-"<<**q<<endl;
      cout<<"value of r is:-"<<**qr<endl;
     }
    
    
    
