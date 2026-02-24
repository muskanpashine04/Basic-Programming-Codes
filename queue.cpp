#include<iostream>
using namespace std;
#define maxsize 5
void insert();
void del();
void display();
int front=-1, rear=-1;
int queue[maxsize];
int main()
{
    int choice;
    while (choice !=4)
    {
          cout<<"\n****************Main Menu************************\n";
          cout<<"\n=================================================\n";
          cout<<"\n1.insert an element\n2.del an element\n3.display the queue\n4.exit\n";
          cout<<"\n Enter your choice?";
          cin>>choice;
          switch(choice)
          {
                        case 1:
                            insert();
                           break;
                        case 2:
                             del();
                                  break;
                                  case 3:
                                       display();
                             break;
                                       Case4:
                                     exit(0);
                                     break;
                                     default:
                                             cout<<"\nEnter valid choice??\n";
                                             }
                                             }
                                             }
                                             void insert()
                                             {
                                                  int item;
                                                  cout<<"\nEnter the element\n";
                                                  cin>>item;
                                                  if(rear == maxsize-1)
                                                  {
                                                          cout<<"\nOVERFLOW\n";
                                                          return;
                                                          }
                                                          if(front == -1 && rear == -1)
                                                          {
                                                          front = 0;
                                                          rear = 0;
                                                          }
                                                          else
                                                          {
                                                              rear =rear+1;
                                                              }
                                                              queue[rear]=item;
                                                              cout<<"\nvalue inserted";
                                                              }
                                                              void del()
                                                              {
                                                                   int item;
                                                                   if(front == -1|| front>rear)
                                                                   {
                                                                       cout<<"\nUNDERFLOW\n";
                                                                       return;
                                                                       }
                                                                       else
                                                                       {
                                                                           item = queue[front];
                                                                           if(front == rear)
                                                                           {
                                                                                    front = -1;
                                                                                    rear = -1;
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                        front = front+1;
                                                                                        }
                                                                                        cout<<"\n value del";
                                                                                        }
                                                                                        }
                                                                                        void display()
                                                                                        {
                                                                                             int i;
                                                                                             if(rear == -1)
                                                                                             {
                                                                                                     cout<<"\nempty queue\n";
                                                                                                     }
                                                                                                     else
                                                                                                     {
                                                                                                         cout<<"\nprinting values.......\n";
                                                                                                         for(i=front;i<=rear;i++)
                                                                                                         {
                                                                                                                                 cout<<endl<<queue[i];
                                                                                                                                 }
                                                                                                                                 }
                                                                                                                                 }
                                                                                                                                 
                                                                           
                                                                       
