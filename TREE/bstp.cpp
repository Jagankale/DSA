#include<iostream>
using namespace std;

class Node
{
	Node *left, *right;
	int data;
public:
	Node(int d)
	{
		left = right = NULL;
		data = d;
	}
	friend class BST;
};

class BST
{
	Node *root;
public:
	BST()
	{
		root = NULL;
	}

	void insert(int d)
	{
		Node *newnode = new Node(d);
		insert(root, newnode);
	}

	void insert(Node *& root, Node *newnode)
	{
		if(root == NULL)
		{
			root = newnode;
		}
		else
		{
			if(newnode -> data < root -> data)
			{
				if(root -> left == NULL)
					root -> left = newnode;
		
				else
					insert(root -> left, newnode);
			}
			else
			{
				if(root -> right == NULL)
					root -> right = newnode;
				else
					insert(root -> right, newnode);
			}
		}
	}

	int minimum()
	{
		Node * root = this -> root;
		if(root == NULL)
			return -1;
		while(root -> left)
			root = root -> left;
		return root -> data;
	}

	int maximum()
	{
		Node * root = this -> root;
		if(root == NULL)
			return -1;
		while(root -> right)
			root = root -> right;
		return root -> data;
	}

	bool search(int key)
	{
		Node * root = this -> root;

		while(true)
		{

			if(key == root -> data)
				return true;
			
		
			if(key < root -> data)
			{
				if(root -> left == NULL)
					return false;
				root = root -> left;
			
			}
			else
			{	
				if(root -> right == NULL)
					return false;
				root = root -> right;
			
			}
			
		}
	}

	void mirror(Node *root)
	{
		if(root == NULL)
			return;

		mirror(root -> left);
		mirror(root -> right);

		Node* temp = root -> left;
		root -> left = root -> right;
		root -> right = temp;
	}

	int height(Node *root)
	{
		if(root == NULL)
			return 0;

		int lheight = height(root -> left);
		int rheight = height(root -> right);
	
		if(lheight > rheight)	
			return lheight + 1;
		return rheight + 1;



	}

	Node* getroot()
	{
		return root;
	}
	 void inOrder(Node *root)
	 {
	 	if(root)
	 	{
	 		inOrder(root -> left);
	 		cout << root -> data << " ";
	 		inOrder(root -> right); 

	 	}

	 }

	 void PreOrder(Node  *root)
	 {
	 	if(root)
	 	{
	 		cout << root -> data << " ";
	 		PreOrder(root -> left);
	 		PreOrder(root -> right);
	 	}
	 }

	 void PostOrder(Node *root)
	 {
	 	if(root)
	 	{
	 		PostOrder(root -> left);
	 		PostOrder(root -> right);
	 		cout << root -> data << " ";
	 	}
	 }

	 Node *delNode(Node *current, int key)
	 {
	 	if(current == NULL)
	 		return NULL;
	 	else if(key < current -> data)
	 	{
	 		current -> left = delNode(current -> left,key);
	 	}
	 	else if(key > current -> data)
	 	{
	 		current -> right = delNode(current -> right, key);
	 	}
	 	else
	 	{
	 		if(current -> left == NULL && current -> right == NULL)
	 		{
	 			cout << current -> data <<" Deleted\n";
	 			delete current;
	 			return NULL;
	 		}
	 		else if(current -> left != NULL && current -> right != NULL)
	 		{
	 			int succkey = getsuccessor(current);
	 			current -> data = succkey;
	 			current -> right = delNode(current -> right, succkey);
	 		}
	 		else
	 		{
	 			cout << current -> data <<" deleted\n";
	 			Node *temp;

	 			if(current -> left != NULL)
	 				temp = current -> left;

	 			else
	 				temp = current -> right;
	 			delete current;
	 			return temp;

	 		}
	 	}
	 	return current;
	 }

	 int getsuccessor(Node * current)
	 {
	 	current = current -> right;
	 	while(current -> left)
	 		current = current -> left;
	 	return current -> data;
	 }

};

int main()
{
	BST bst;
	bst.insert(6); bst.insert(3); bst.insert(8); bst.insert(1); bst.insert(5); 
	bst.insert(7); bst.insert(11); bst.insert(9); bst.insert(13);

	cout << bst.search(7) << endl;
	cout << bst.search(12) << endl;

	cout << "\nHeight of tree " << bst.height(bst.getroot());

	cout << "\nInorder before mirror "<<endl;
	bst.inOrder(bst.getroot());

	cout << "\nMirror :- ";
	bst.mirror(bst.getroot());
	bst.inOrder(bst.getroot());

	cout << "\nMirror :- ";
	bst.mirror(bst.getroot());
	bst.inOrder(bst.getroot());

	cout << "\nminimum :- " << bst.minimum() << endl;

	cout << "\nMaximum :- " << bst.maximum() << endl;

	bst.delNode(bst.getroot(),11);
	bst.delNode(bst.getroot(), 8);

	cout << "\nInorder :- ";
	bst.inOrder(bst.getroot());

	cout << "\nPreOrder :- ";
	bst.PreOrder(bst.getroot());

	cout << "\nPostOrder  :- ";
	bst.PostOrder(bst.getroot());

}