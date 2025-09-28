#include<iostream>
#include<string>
using namespace std;

class TNode
{
	TNode *left, *right;
	int data;
	bool isthread;
public:

	TNode(int d)
	{
		left = right = NULL;
		data = d;
		isthread = 0;
	}
	friend class TBST;
};

class TBST
{
	TNode *root;
	TNode *dummy;
public:
	TBST()
	{
		root = NULL;
		dummy = new TNode(9999);
	}
	void insert(int d)
	{
		TNode *newnode = new TNode(d);
		insert(root, newnode);
	}

	void insert(TNode *&root, TNode *newnode)
	{
		if(root == NULL)
		{
			root = newnode;
			root -> right = dummy;
			root -> isthread = 1;
			
		}
		else
		{
			if(newnode -> data < root -> data)
			{
				if(root -> left == NULL)
				{

					newnode -> right = root -> right;
					newnode -> isthread = 1;
					root -> left = newnode;
				}
				else
					insert(root -> left, newnode);
			}
			else
			{
				if(root -> isthread)
				{
					newnode -> right = root -> right;
					newnode -> isthread = 1;
					root -> right = newnode;
					root -> isthread = 0;

					if(root -> left)
						root -> left -> right = root -> right;
				}
				else 
				
					insert(root -> right, newnode);
			}
		}
	}

	void PreOrder()
	{
		TNode * current = root;
		while(current != dummy)
		{
			cout << current  -> data <<"  ";
			if(current -> left)
				current = current ->left;
			else
				current = current -> right;
		}
	}

};
int main()
{
	int d;
	int n;
	TBST tbst;

	cout << "How many Nodes in tree\n";
	cin >> n;
	for(int i = 0; i < n; i++)
	{
		cout << "Enter a data of " << i + 1 << "  Node\n";
		cin >> d;
		tbst.insert(d);
		cin.ignore();
	}
	cout <<"\nNonrecursive PreOrder traversal : -";
	tbst.PreOrder();
	/*
	cout <<"\n\n";
	tbst.insert('6');
	tbst.insert('3');
	tbst.insert('8');
	tbst.insert('1');
	tbst.insert('5');
	tbst.insert('7');
	//tbst.insert('1');
	tbst.insert('9');
	//tbst.insert('1');

	cout << "PreOrder Nonrecursive Traversal\n";
	tbst.PreOrder();
	*/
}

