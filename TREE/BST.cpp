#include<iostream>
using namespace std;

class Node
{
	int data;
	Node *left, *right;

	Node(int d)
	{
		data = d;
		left = right = NULL;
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
		if( root == NULL)
			root = newnode;

		else
		{
			if( newnode -> data < root -> data)
			{
				if(root -> left == NULL)
					root -> left = newnode;
				else
					insert(root ->  left, newnode);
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

	void preOrder(Node *root)
	{
		if(root)
		{
			cout << root -> data <<"\t";
			preOrder(root -> left);
			preOrder(root -> right);
		}
	}

	void inOrder(Node *root)
	{
		if(root)
		{
			inOrder(root -> left);
			cout << root -> data <<"\t";
			inOrder(root -> right);
		}
		
	}

	void postOrder(Node * root )
	{
		if(root)
		{
			postOrder(root -> left);
			postOrder(root -> right);
			cout << root -> data << "\t";
		}
	}

	void mirror(Node *root)
	{
		if(root == NULL)
			return ;

		mirror(root -> left);
		mirror(root -> right);

		Node *temp = root -> left;
		root -> left = root -> right;
		root -> right = temp;

	}

	Node *getRoot()
	{
		return root;
	}

	int minimum()
	{
		Node *root = this -> root;
		if(root == NULL)
			return -1;
		while(root -> left)
			root = root -> left;
		return root -> data;
	}

	int maximum()
	{
		Node *root = this -> root;

		if(root == NULL)
			return -1;

		while(root -> right)
			root = root -> right;
		return root -> data;
	}

	bool search(int key)
	{
		Node *root = this -> root;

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
				if(root == NULL)
					return false;
				root = root ->right;
			}
		}
	}

	int height(Node *root)
	{
		if(root == NULL)
			return 0;

		int leftheight = height(root -> left);
		int rightheight = height(root -> right);

		if(leftheight > rightheight)
			return leftheight + 1;
		return rightheight + 1;
	}

};

int main()
{
	BST bst;

	int d, key, ch;

	do
	{
		cout << "\n!MENU!\n";
		cout <<"1.INSERT\n2.INORDER\n3.PREORDER\n4.POSTORDER\n";
		cout << "5.MINIMUM\n6.MaXIMUM\n7.SEARCH\n8.HEIGHT\n9.MIRROR\n10.Exit\n";

		cout << "Enter your choice : ";
		cin >> ch;

		switch(ch)
		{
				case 1:
					cout << "Enter a data to insert : ";
					cin >> d;
					bst.insert(d);
					break;

				case 2:
					cout << "Inorder :-\n";
					bst.inOrder(bst.getRoot());
					break;

				case 3:
					cout << "PREORDER\n";
					bst.preOrder(bst.getRoot());
					break;

				case  4:
					cout << "postOrder\n";
					bst.postOrder(bst.getRoot());
					break;

				case 5: 
					cout << "Minimum : " << bst.minimum() << "\n";
					break;

				case 6: 
					cout << "Maximum : " << bst.maximum() << "\n";
					break;

				case 7:
					cout << "Enter key to search : ";
					cin >> d;

					if(bst.search(key))
						cout << key << " found \n";
					else 
						cout << key << "not Found\n";
					break;

				case 8:
					cout << "Maximum depth/height : " << bst.height(bst.getRoot()) << endl;
					break;

				case 9:
					cout << "Mirror of tree\n";
					bst.mirror(bst.getRoot());
					cout << "Inorder after Mirror\n";
					bst.inOrder(bst.getRoot());
					break;

				case 10:
					exit(0);

				default : 
					cout << "Invalid Choice\n";

		}
	}


	while(ch !=10);

	return 0;
}