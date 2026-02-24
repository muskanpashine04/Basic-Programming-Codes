#include<iostream>
using namespace std;
int main()
{
	int e=78,h=88,m=77,sci=87,sosci=89,total;
	float perc;
	total=e+h+m+sci+sosci;
	cout<<"total marks obtained out of 500 is:-"<<total<<endl;
	perc=(total*100)/500;
	cout<<"percentage obtained is:-"<<perc<<endl;
	return 0;
}
