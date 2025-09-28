#include<iostream>
#include<algorithm>
using namespace std;

class Stack
{
private:
	char* arr;
	int size;
	int top;
public:
	Stack(int s)
	{
		size = s;
		arr = new char[size];
		top = -1;
	}

	int isEmpty()
	{
		return top==-1;
	}
	int isFull()
	{
		return top ==size-1;
	}

	void push(char e)
	{
		if(!isFull())
			arr[++top]=e;
	}

	char pop()
	{
		return arr[top--];
	}
	char peek()
	{
		return arr[top];
	}


};

	int isoperator(char o)
	{
		if(o=='+' || o == '-' || o=='/' || o=='*'|| o =='^')
			return 1;
		return 0;
	}

	int getprecidence(char o)
	{
		switch(o)
		{
			case '^':
				return 3;

			case '*':
			case '/':
				return 2;

			case '+':
			case '-':
				return 1;
		}
		return -1;

	}


int main()
{
	string infix;
	cout<<"Enter a infix string\n";
	getline(cin,infix);

	infix.erase(remove(infix.begin(),infix.end(),' '),infix.end());
	Stack stack(50);
	char postfix[100];

	int i=0,j=0;

	while(infix[i])
	{
		if(infix[i]=='(')
			stack.push(infix[i]);

		else if(infix[i]==')')
		{
			while(stack.peek()!='(')
			{
				postfix[j++]=stack.pop();
				postfix[j++]=32;
			}
			stack.pop();
		}
		else if(isoperator(infix[i]))
		{
			if(stack.isEmpty())
				stack.push(infix[i]);

			else
			{
				int cop = getprecidence(infix[i]);
			//hile(!stack.isEmpty() && stack.peek()'(' && getprecidence(stack.peek())>=cop)
					while(!stack.isEmpty() && stack.peek()!='('&& getprecidence(stack.peek())>=cop)
				{
					postfix[j++]=stack.pop();
					postfix[j++]=32;

				}
				stack.push(infix[i]);
			}

		}

		else //operand
		{
			postfix[j++]=infix[i];
			postfix[j++]=32;
		}
		i++;
	}
	while(!stack.isEmpty())
	{
		postfix[j++]=stack.pop();
		postfix[j++] = 32;

	}
	postfix[j]=0;
	cout<<"postfix :"<< postfix<<endl;
	return 0;

}