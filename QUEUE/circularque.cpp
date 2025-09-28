#include<iostream>
#include<stdlib.h>
#include<unistd.h>
using namespace std;

int data[10];
int front = 0;
int rear = -1;
int count = 0;

void enque(int n)
{
	rear = (rear+1)%10;
	data[rear] = n;
	count++;
}

int isfull()
{
	if(count==10)
		return 1;
	else  
		return 0;
}

void displayorder()
{
	int i;
	for(i=front; i!=rear; i=(i+1)%10)
	{
		cout<<"\nYour order served on table number "<<data[i];
		sleep(3);
	}
		cout<<"\nYour order served on table number "<<data[i];
		sleep(3);
		


}
int main()
{
	int n,ch;

	cout<<"\n Maximum 10 orders are served \n";

	do
	{
		cout<<"\n1.Place an order\n2.Display the serving order list\n";
		cout<<"Enter your choice ";
		cin>>ch;

		switch(ch)
		{
			case 1:{ if(!(isfull()))
				{

					cout<<"Enter  a table number\n";
					cin>>n;
					enque(n);
				}
					else
						cout<<"Ordered are full";
						break;
				}

			case 2:
				displayorder();
					break;
		}
	}
	while(ch!=3);

	return 0;


}