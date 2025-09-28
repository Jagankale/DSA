#include<iostream>
#include<iomanip>
#include<stdlib.h>
using namespace std;

class Order
{
	static int k;
	int id;
	float total;
	string address;
public:
	void createOrder(float t, string addr)
	{
		id=k++;
		address = addr;
		total =t;
	}

	void showorder()
	{
		cout<<setw(10)<<id;
		cout<<setw(10)<<total;
		cout<<setw(10)<<address;
		cout<<endl;
	}
};
int Order :: k=1001;

class Orderque
{
	int size;
	Order *q;
	int front,rear;

public:
	Orderque(int s)
	{
		size =s;
		q=new Order[size];
		front=rear=-1;
	}

	int isEmpty()
	{
		return rear==-1;
	}
	int isFull()
	{
		return (rear +1)%size == front;
	}
	void placeorder(Order o)
	{
		rear = (rear +1)%size;
		q[rear]=o;

		if(front ==-1)
			front++;
	}

	void serveorder()
	{
		cout<<setw(10)<<"ID"<<setw(10)<<"TOTAL"<<setw(10)<<"ADDRESS"<<endl;
		q[front].showorder();
		cout<<"order served.....!\n";
		front=(front+1)%size;
		if(front==(rear+1)%size)
			front=rear=-1;
	}

	void showorders()
	{
		if(!isEmpty())
		{
			cout<<"Orderque\n";
			cout<<setw(10)<<"ID"<<setw(10)<<"TOTAL"<<setw(10)<<"ADDRESS"<<endl;
			for(int i= front; i!=rear; i=(i+1)%size)
				q[i].showorder();
			q[rear].showorder();
			cout<<endl;
		
		}
		cout<<"currently no order in queue\n";

	}

	void nextOrderToBeServed()
	{
		cout<<"Next order to be served\n";
		if(!isEmpty())
		{	
			cout<<setw(10)<<"ID"<<setw(10)<<"TOTAL"<<setw(10)<<"ADDRESS"<<endl;
			q[front].showorder();
		}
		else
			cout<<"none\n";
	}

	void lastPlacedOrder()
	{
		if(!isEmpty())
		{
			cout<<setw(10)<<"ID"<<setw(10)<<"TOTAL"<<setw(10)<<"ADDRESS"<<endl;
			q[rear].showorder();
		}
		else
			cout<<"no order\n";
	}
};
int main()
{
	Order o;
	Orderque oq(5);

	do
	{
		cout<<"PIZZA PARLOR \n **..MENU..**";
		cout<<"\n1.Place order.\n2.Serve Order\n3.Show Orders\n";
		cout<<"4.Next order to be served\n 5.last Placed Order\n6.Exit";
		cout<<"\nEnter your choice";
		int ch;
		string address;
		int total;
		cin>>ch;

		switch(ch)
		{
			case 1:
				{
					if(!oq.isFull())
					{
						cout<<"Enter Total\n";
						cin>>total;
						cin.ignore();
						cout<<"Enter address\n";
						getline(cin,address);
						o.createOrder(total,address);
						oq.placeorder(o);
					}
					else
						cout<<"order queue is full\n";
					break;
				}

			case 2:
					if(!oq.isEmpty())
						oq.serveorder();
					else
						cout<<"no order in the queue\n";
					break;

			case 3:
					oq.showorders();
					break;

			case 4:
					oq.nextOrderToBeServed();
					break;

			case 5:
					oq.lastPlacedOrder();
					break;

			case 6:
					exit(1);

		}
	} while(1);

	return 0;
}