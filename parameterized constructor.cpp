#include<iostream>
using namespace std;
class Paracon
{
      int m,n,o;
      public:
             Paracon(int x,int y);
             int sum()
             {
                 o=m+n;
                 }
                 void show()
                 {cout<<"addition is:-"<<o;
                 }
                 };
                 Paracon::Paracon(int x,int y)
                 {
                                      m=x;
                                      n=y;
                                      }
                                      int main()
                                      {
                                          Paracon obj(4,5);
                                          obj.sum();
                                          obj.show();
                                          }
