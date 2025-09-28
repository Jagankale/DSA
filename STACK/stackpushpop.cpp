#include<iostream>
using std::cout;
class stack
{
private:
	int *a;
	int size;
	int top;

public:
	void createstack(int s)
	{
		size=s;
		a=new int [size];	// creating one dimensional array
		top=-1;
	}
	int isempty()
	{
		if(top==-1)
			return 1;
		 return 0;
		
	}
	int isfull()
	{
		if(top==size-1)
			return 1;
		return 0;

	}
	void push(int ele)
	{
		if(!isfull())
			a[++top]=ele;
		else
			cout<<"Stack overflow\n ";
	}
	int pop()
	{
		if(!isempty())
			return a[top--];
		else
		{
			cout<<"stack underflow\n";
			return -1;
		}

	}

};
int main()
{
	stack s;
	s.createstack(5);
	for(int i=1;i<=7;i++)
	{
		s.push(i*10);
	}
	for(int i=1;i<=7;i++)
		cout<<s.pop()<<"Popped\n";
}