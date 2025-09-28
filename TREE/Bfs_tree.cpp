#include<iostream>
using namespace std;

class TNode
{
	char data;
	TNode *left, *right;

	TNode(char d)
	{
		data = d;
		left = right = NULL;

	}

	friend class BinaryTree;
};

class QNode
{
	TNode *data;
	QNode *next;

	QNode(TNode *d)
	{
		data = d;
		next = NULL;

	}
	friend class Queue;
};

class Queue
{
	QNode *head, *tail;
	Queue()
	{
		head = tail = NULL;
	}

	void push(TNode *e)
	{
		QNode *p = new QNode (e);

		if(tail == NULL)
		{
			head = tail = p;
			return;
		}
		tail ->next = p;
		tail = p;

	}
	bool isEmpty()
	{
		return head == NULL;
	}

	TNode *pop()
	{
		if(!isEmpty())
		{
			TNode* temp = head -> data;
			head = head -> next;

			if(head == NULL)
			{
				tail = NULL;
			}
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
		root = NULL;

	}

	void createTree(string input)
	{
		int i =0;
		while(input[i])
		{
			TNode *p = new TNode(input[i]);
			if(root == NULL)
				root = p;
			else
			{
				Queue que;
				que.push(root);	//step 1

				while(1)
				{
					TNode *popped = que.pop();
					if(popped -> left == NULL)
					{
						popped -> left = p;
						break;
					}
					else if(popped -> right == NULL)
					{
						popped -> right = p;
						break;
					}

					else
					{
						que.push(popped -> left);
						que.push(popped -> right);
					}

				}
				i++;
			}
		}
	}


void Bfs()
{
	Queue que;

	que.push(root);		//1

	cout << "\nBFS :- ";

	while(! que.isEmpty())
	{
		TNode *popped = que.pop();	//2
		cout << popped -> data << "\t";
		if(popped -> left )
			que.push(popped -> left);
		if(popped -> right)
			que.push(popped -> right);
	}
}
};

int main()
{
	string input;
	cout << "Enter a stream Characters :- ";
	getline(cin, input);

	BinaryTree bt;
	bt.createTree(input);
	bt.Bfs();
}