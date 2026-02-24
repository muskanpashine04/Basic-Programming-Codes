#include<iostream>
using namespace std;
#define SIZE 4
int top =-1, inp_array[SIZE];
void push();
void pop();
void show();
int main()
{
    int choice;
    while (1)
    {
          cout<<"\nperform operation on the stack:";
          cout<<"\n1.push the element\n2.pop the element\n3.show\n4.end";
          cout<<"\n\nenter the choice:";
          cin>>choice;
          switch (choice)
          {
                 case1:
                       push();
                       break;
                       case 2:
                            pop();
                            break;
                            case3:
                                  show();
                                  break;
                                  case4:
                                        exit(0);
                                        default:
                                                cout<<"\ninvalid choice!!";
                                                }
                                                }
                                                }
                                                void push()
                                                {
                                                     int x;
                                                     if(top == SIZE -1)
                                                     {
                                                           cout<<"\nOVERFLOW!!";
                                                           }
                                                           else
                                                           {
                                                            cout<<"\nenter the element to be added onto the stack:";
                                                            cin>>x;
                                                            top == top+1;
                                                            inp_array[top] = x;
                                                            }
                                                            }
                                                            void pop()
                                                            {
                                                                 if(top== -1)
                                                                 {
                                                                          cout<<"\nUNDERFLOW!!";
                                                                          }
                                                                          else
                                                                          {
                                                                          cout<<"\npopped element:"<< inp_array[top];
                                                                          top = top -1;
                                                                          }
                                                                          }
                                                                          void show()
                                                                          {
                                                                               if ( top == -1)
                                                                               {
                                                                                    cout<<"\nUNDERFLOW!!:";
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                        cout<<"\nelements present in the stack: \n";
                                                                                        for (int i =top; i>= 0; --i)
                                                                                        
                                                                                        cout<<endl<<inp_array[i];
                                                                                        }
                                                                                        }
                                                                          
