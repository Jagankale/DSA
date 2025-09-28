#include<iostream>
#include<stack>
#include<string>
using namespace std;

class Node
{
	Node *left, *right;
	char data;

public:
	Node(char d)
	{
		left = right = NULL;
		data = d;

	}
	friend class Exptree;
};

class Exptree
{
	Node *root;
public:
	void createTree(string prefix)
	{
		int j = prefix.length() - 1;
		stack < Node* > st;

		while(j>=0)
		{
			if(prefix[j] >= 48 && prefix[j] < 58 || prefix[j] > 64 && prefix[j] < 91 ||
			 prefix[j] > 96 && prefix[j] < 123)
			{
				st.push(new Node(prefix[j]));
			}
			else
			{
				Node *parent = new Node(prefix[j]);
				parent -> left = st.top();
				st.pop();

				parent -> right = st.top();
				st.pop();

				st.push(parent);
			}
			j--;
		}

		root = st.top();
		st.pop();
	}


	void PostOrderNonrecursive()
	{
		Node *root = this -> root;
		stack < Node* > st;

		while(root != NULL || !st.empty())
		{
			while(root != NULL)
			{
				if(root -> right)
					st.push(root -> right);
				st.push(root);
				root = root -> left;
			}
			root = st.top();
			st.pop();

			if(root -> right && !st.empty() && st.top() == root -> right)
			{
				Node *temp = st.top();
				st.pop();
				st.push(root);
				root = temp;
			}
			else
			{
				cout << root -> data << " ";
				root = NULL; 
			}
		}
	}

	void deleteallNodes(Node *root)
	{
		if(root)
		{
			deleteallNodes(root -> left);
			deleteallNodes(root -> right);
			delete root;
		}
	}
	~Exptree()
	{
		cout<< "\nDeleting all Nodes\n";
		deleteallNodes(root);
	}
};

int main()
{
	string prefix;
	Exptree expt;

	cout << "Enter a stream of prefix Expression\n";
	getline(cin, prefix);

	expt.createTree(prefix);

	expt.PostOrderNonrecursive();
	//expt.deleteallNodes();

	return 0;
}