#include<iostream>
using namespace std;

class Node
{
	int data;
	Node* left, *right;
	bool isthread;

	Node(int d)
	{
		data =d; 
		left = right = NULL;
		isthread = 0;
	}
	friend class TBST;
};

class TBST
{
	Node* root;
	Node* dummy;

public:
	TBST()
	{
		root = NULL;
		dummy = new Node(9999);
	}

	void insert(Node* &root, Node* newNode)
	{
		if(root == NULL)
		{
			root = newNode;
			root ->right = dummy;
			root-> isthread= 1;
		}
		else
		{
			if(newNode -> data < root -> data)
			{
				if(root -> left == NULL)
				{

					root -> left = newNode;
					root -> right = root;
					newNode -> isthread = 1;
				}
				else
					insert(root -> left, newNode);

			}
		}
	}

	Node* findleftmost(Node* root)
	{
		while(root -> left)
		{
			current = current->left;

		}
		return current;
	}

	void inorder()
	{
		Node* current = findleftmost(root);
		while(current->data != 9999)
		{
			cout<<current -> data<<" ";
			if(current -> isthread == 1)
				current = current -> right;

			else
				current = findleftmost(current -> right);
		}
	}
};

int main()
{
	TBST tbst;

	tbst.insert(6);
	tbst.insert(3);
	tbst.insert(8);
	tbst.insert(1);
	tbst.insert(5);
	tbst.insert(7);
	tbst.insert(11);
	tbst.insert(9);
	tbst.insert(13);

	tbst.inorder();

	return 0;
}