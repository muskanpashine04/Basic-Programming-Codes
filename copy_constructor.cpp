#include<iostream>
using namespace std;
class stu
{
	int rno;
	int age;
	public:
		stu()
		{
		}
		stu(int r,int a)
		{
			rno=r;
			age=a;
		}
		stu(stu&s)//copy constructor
		{
			rno=s.rno;
			age=s.age;
		}
		void disp()
		{
			cout<<"Roll no="<<rno;
			cout<<"Age="<<age;
		}
};
 int main()
{
	stu amit(1500,25);
	stu ankit(amit);//copy constructor called
	stu anuj=amit;//copy constructor called again
	amit.disp();
	ankit.disp();
	anuj.disp();
	return 0;
}
