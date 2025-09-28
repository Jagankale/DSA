#include<iostream>
#include<algorithm>
using namespace std;

class Stack
{
	char * arr;
	int size;
	int top;

public:
	Stack (int s)
	{
		size = s;
		top = -1;
		arr = new char[size];

	}

	int isEmpty()
	{
		return top == -1;

	}

	int isFull()
	{
		return top == size-1;
	}

	void push(char e)
	{
		if(!isFull())
			arr[++top] = e;
	}

	char pop()
	{
		if(!isEmpty())
			arr[top--];
		
	}

};

int main()
{
	string input;
	cout<<"Enter a string to check pallindrome \n";
	getline(cin,input);

	input.erase(remove(input.begin(),input.end(),' '),input.end());

	transform(input.begin(),input.end(),input.begin(),::tolower);


	Stack stack(50);

	int length = input.length();
	int i=0;
	while(i<length/2) 
	{
		stack.push(input[i++]);

	}

	if(length & 1);
		i++;

	while(!stack.isEmpty())
	{
		if(stack.pop() != input[i])
		{
			cout<<"String is not pallindrome\n";
			exit(1);
		}
		i++;
	}
	cout<<"String is pallindrome\n";

	return 0;

}