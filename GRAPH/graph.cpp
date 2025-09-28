#include<iostream>
using namespace std;

class NormalNode
{
	NormalNode *next, *prev;
	char data;
public:
	NormalNode(char d)
	{
		data = d;
		next = prev = NULL;
	}
	friend class Graph;	
	friend class NormalLinkedList;
};

class NormalLinkedList
{
	NormalNode *head, *tail;

	NormalLinkedList()
	{
		head = tail = NULL;

	}

	void Push_Front(char d)
	{
		NormalNode *newnode = new NormalNode(d);
		if(head == NULL)
		{
			head = tail = newnode;
		}
		newnode -> next = head;
		head = newnode;
	}

	void push_Back(char d)
	{
		NormalNode *newnode = new NormalNode(d);
		if(head == NULL)
		{
			head = tail = newnode;
			return;
		}
		tail -> next = newnode;
		//newnode -> prev = tail;
		tail = newnode;
	}
	char pop()
	{
		if(isEmpty())
			return '\0';

		char data = head -> data;
		NormalNode *p = head;
		head = head -> next;
		delete p;
		return data;
	}

	bool search(char d)
	{
		for(NormalNode *q = head; q; q = q -> next)
			if(q -> data == d)
				return true;
			return false;
	}

	bool isEmpty()
	{
		return head == NULL;
	}

	friend class Graph;
};

class specialNode
{
	char data;
	NormalNode *head, *tail;
	specialNode *down;

	specialNode(char d)
	{
		data = d;
		head = tail = NULL;
		down = NULL;
	}
	friend class Graph;
};

class Graph
{
	specialNode *head , *tail;
public:
	Graph()
	{
		head = tail = NULL;
	}

	void addvertex(char d)
	{
		specialNode *newnode = new specialNode(d);
		if(head == NULL)
		{
			head = tail = newnode;
			return;
		}
		tail -> down = newnode;
		tail = newnode;
	}

	void createGraph()
	{
		cout << "How many Nodes:- ";
		int v;
		cin >> v;

		for(int i = 0; i < v; i++)
		{
			cout << "Enter name of " << i + 1 <<"th vertex\n";
			char ch;
			cin >> ch;
			addvertex(ch);
		}

		for(specialNode *q = head; q != NULL; q = q -> down)
		{
			int an;
			cout << "How many Adjacent Node for :- "<< q -> data <<" Node : ";
			cin >> an;

			for (int i = 1; i <= an; i++)
			{
				cout << "Enter Name for " << i <<" th adjacent Node :- ";
				char ch;
				cin >> ch;

				NormalNode *newnode = new NormalNode(ch);
				if(q -> head == NULL)
					q -> head = q -> tail = newnode;
				else
				{
					q -> tail -> next = newnode;
					newnode -> prev = q -> tail;
					q -> tail = newnode;
				}
			}

		}
	}

	void showGraph()
	{
		for(specialNode *q = head; q != NULL; q = q -> down)
		{
			cout << q -> data << " : ";
			for(NormalNode *r = q -> head; r != NULL; r = r -> next)
				cout << r -> data << " ";
			cout << endl;
		}
	}

	specialNode *searchNode(char src)
	{
		for(specialNode *q = head; q != NULL; q = q -> down)
			if(q -> data == src)
				return q;
			return NULL;
	}

	/*void dfs()
	{
		NormalLinkedList visited;
		NormalLinkedList stack;

		char src;

		cout << "Enter the name of the source vertex :- ";
		cin >> src;
		stack.Push_Front(src);

		cout << "DFS using " << src << " as a source :- ";
		while(!stack.isEmpty())
		{
			char ele = stack.pop();
			cout << ele << " ";
			visited.Push_Back(ele);

			specialNode *mainnode = searchNode(ele);
			for(NormalNode *q = mainnode -> head; q; q = q -> next)
			{
				if(!stack.search(q -> data) && !visited.search(q -> data))
					stack.Push_Front(q -> data);
			}
		}
		cout << endl;

	}

	void bfs()
	{
		NormalLinkedList visited;
		NormalLinkedList queue;

		char src;

		cout << "Enter the name of the source  vertex :- ";
		cin >> src;

		queue.Push_Back(src);

		cout << "BFS using " << src << " as a source :- ";
		while(!queue.isEmpty())
		{
			char ele = queue.pop();
			cout << ele << " ";
			visited.Push_Back(ele);

			specialNode *mainnode = searchNode(ele);
			for(NormalNode *q = mainnode -> head; q; q = q -> next)
			{
				if(!queue.search(q -> data) && !visited.search(q -> data))
				{
					queue.Push_Back(q -> data);
				}
			}
		}
		cout << endl;
	}*/
	void dfs()
        {
            NormalLinkedList visited;
            NormalLinkedList stack;

            char src;
            cout << "Enter the name of the source vertex : ";
            cin >> src;
            stack.Push_Front(src);

            cout << "DFS using " << src << " as Source : "; 
            while(!stack.isEmpty())
            {
                char ele = stack.pop(); //1
                cout << ele << " "; //2
                visited.push_Back(ele); //3

                specialNode* mainNode = searchNode(ele);

                for(NormalNode* q = mainNode -> head ; q ; q = q -> next)
                {
                    if(!stack.search(q -> data) && !visited.search(q -> data))
                        stack.Push_Front(q-> data);
                }
            }
            cout << endl;
        }
        void bfs()
        {
            NormalLinkedList visited;
            NormalLinkedList queue;

            char src;
            cout << "Enter the name of the source vertex : ";
            cin >> src;
            queue.push_Back(src);

            cout << "BFS using " << src << " as Source : "; 
            while(!queue.isEmpty())
            {
                char ele = queue.pop(); //1
                cout << ele << " "; //2
                visited.push_Back(ele); //3

                specialNode* mainNode = searchNode(ele);

                for(NormalNode* q = mainNode -> head ; q ; q = q -> next)
                {
                    if(!queue.search(q -> data) && !visited.search(q -> data))
                        queue.push_Back(q-> data);
                }
            }
            cout << endl;
        }
};

int main()
{
	Graph gp;
	gp.createGraph();
	gp.dfs();
	gp.bfs();

	return 0;
}