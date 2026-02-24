#include<iostream>
using namespace std;
class addition
{
      public:
             int x,y,z;
             int get_data()
             {
                 cout<<"ENTER X AND Y:-";
                 cin>>x>>y;
                 }
                 int sum()
                 {
                     z=x+y;
                     cout<<"sum:-"<<z;
                     }
                     };
                     int main()
                     {
                     addition obj;
                     obj.get_data();
                     obj.sum();
                     }
