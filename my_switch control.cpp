#include<iostream>
 using namespace std;
 int main()
 { 
 int choice,a,b;
 cout<<"enter the value of a and b:-";
 cin>>a,b;
 cout<<"\n1.add\n2.sub\n3.multi";
 cin>>choice;
 if(choice==1)
 {
 cout<<"enter a:-"endl"enter b:-"endl;
 cin>>a,b;
 cout<<a+b;
 }
 else if(choice==2)
 {
 	cout<<"enter a:-"endl"enter b:-"endl;
 cin>>a,b;
 cout<<a-b;
 }
else if(choice==3)
{
	cout<<"enter a:-"endl"enter b:-"endl;
 cin>>a,b;
 cout<<a-b;
}
return0;
 }
