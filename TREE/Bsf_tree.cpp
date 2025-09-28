#include<iostream>
using namespace std;

class TNode
{
	char data;
	TNode* left,*right;

	TNode(char d)
	{
		data=d;
		left=right=NULL;
	}
	friend class BinaryTree;
};
class QNode
{
	TNode *data;
	QNode*next;

	QNode(TNode* d)
	{
		data=d;
		next=NULL;
	}
	friend class Queue;
};

class Queue
{
	QNode *Front, *Rear;
	Queue()
	{
		Front=Rear=NULL;
	}

	void push(TNode *e)
	{
		QNode* newnode=new QNode(e);

		if(Rear==NULL)
		{
			Front=Rear=newnode;
			return;
		}
		Rear->next=newnode;
		Rear=newnode;
	}

	bool isEmpty()
	{
		return Front=Rear=NULL;
	}

	TNode*pop()
	{
		if(!isEmpty())
		{
			TNode*temp = Front->data;
			Front=Front->next;
			if(Front==NULL)
				Rear=NULL;
			return temp;
		}
		return NULL;

	}
	friend class BinaryTree;
};

class BinaryTree
{
	TNode *root;
public:
	BinaryTree()
	{
		root=NULL;
	}

	void createTree(std::string input)
	{
		int i=0;
		while(input[i])
		{
			TNode*newnode= new TNode(input[i]);
			if(root==NULL)
				root=newnode;

			else
			{
				Queue que;
				que.push(root);	//step1
				while(1)
				{
					TNode *popped= que.pop();
					if(popped->left==NULL)
					{
						popped->left=newnode;
						break;
					}
					else if(popped->right)
					{
						popped->right=newnode;
						break;
					}
					else
					{
						que.push(popped->left);
						que.push(popped->right);
					}
				}
			}
			i++;
		}
	}

	void Bfs()
	{
		Queue que;
		que.push(root);

		cout<<"\nBFS :";

		while(!que.isEmpty())
		{
			TNode *popped=que.pop();
			cout<<popped->data<<"\t";
			if(popped->left)
			{
				que.push(popped->left);

			}
			if(popped->right)
				que.push(popped->right);
		}
	}
};
int main()
{
	std:: string input;
	cout<<"Enter a stream characters : ";
	getline(cin,input);

	BinaryTree bt;
	bt.createTree(input);
	bt.Bfs();
	return 0;
}