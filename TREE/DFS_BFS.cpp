#include<iostream>
using namespace std;
class NormalNode
{
    char data;
    NormalNode* next;
    NormalNode* prev;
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
    NormalNode* head, *tail;
    
    NormalLinkedList()
    {
        head = tail = NULL;
    }
    void push_front(char d)
    {   
        NormalNode* newNode = new NormalNode(d);
        if(head == NULL)
        {
            head = tail = newNode;
            return;
        }
        newNode -> next = head;
        head = newNode;
    }
    void push_back(char d)
    {
        NormalNode* newNode = new NormalNode(d);
        if(head == NULL)
        {
            head = tail = newNode;
            return;
        }
        tail -> next = newNode;
        tail = newNode;
    }
    char pop()
    {
        if(isEmpty())
            return '\0';
        char data = head -> data;
        NormalNode* p = head;
        head = head -> next;
        delete p;
        return data;
    }
    bool search(char d)
    {
        for(NormalNode* q = head ; q ; q = q -> next)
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
class SpecialNode
{
    char data;
    NormalNode *head, *tail;
    SpecialNode* down;

    SpecialNode(char d)
    {
        data = d;
        head = tail = NULL;
        down = NULL;
    }
    friend class Graph;
};
class Graph
{
    SpecialNode* head, *tail;
    public:
        Graph()
        {
            head = tail = NULL;
        }

        void addVertex(char d)
        {
            SpecialNode* newNode = new SpecialNode(d);
            if(head == NULL)
            {
                head = tail = newNode;
                return;
            }
            tail -> down = newNode;
            tail = newNode;
        }

        void createGraph()
        {
            cout << "How many nodes : ";
            int v;
            cin >> v; // 7

            for(int i = 1; i <= v ; i++)
            {
                cout << "Enter name of " << i << "th vertex : ";
                char ch;
                cin >> ch;
                addVertex(ch);
            }
            for(SpecialNode* q = head ; q != NULL ; q = q -> down)
            {
                int an;
                cout << "How many adjacent nodes for " << q -> data << " : ";
                cin >> an; //3

                for(int i = 1 ; i <= an ; i++)
                {
                    cout << "Enter name for " << i << "th adjacent node : ";
                    char ch;
                    cin >> ch;
                    NormalNode* newNode = new NormalNode(ch);
                    if(q -> head == NULL)
                        q -> head = q -> tail = newNode;
                    else
                    {
                        q -> tail -> next = newNode;
                        newNode -> prev = q -> tail; 
                        q -> tail = newNode;
                    }
                }
            }
        }
        void showGraph()
        {
            for(SpecialNode* q = head ; q != NULL ; q = q -> down)
            {
                cout << q -> data << " : ";
                for(NormalNode* r = q -> head ; r != NULL ; r = r -> next)
                    cout << r -> data << " ";
                cout << endl; 
            }
        }
        SpecialNode* searchNode(char src)
        {
            for(SpecialNode* q = head ; q != NULL ; q = q -> down)
                if(q -> data == src)
                    return q;
            return NULL;
        }
        void dfs()
        {
            NormalLinkedList visited;
            NormalLinkedList stack;

            char src;
            cout << "Enter the name of the source vertex : ";
            cin >> src;
            stack.push_front(src);

            cout << "DFS using " << src << " as Source : "; 
            while(!stack.isEmpty())
            {
                char ele = stack.pop(); //1
                cout << ele << " "; //2
                visited.push_back(ele); //3

                SpecialNode* mainNode = searchNode(ele);

                for(NormalNode* q = mainNode -> head ; q ; q = q -> next)
                {
                    if(!stack.search(q -> data) && !visited.search(q -> data))
                        stack.push_front(q-> data);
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
            queue.push_back(src);

            cout << "BFS using " << src << " as Source : "; 
            while(!queue.isEmpty())
            {
                char ele = queue.pop(); //1
                cout << ele << " "; //2
                visited.push_back(ele); //3

                SpecialNode* mainNode = searchNode(ele);

                for(NormalNode* q = mainNode -> head ; q ; q = q -> next)
                {
                    if(!queue.search(q -> data) && !visited.search(q -> data))
                        queue.push_back(q-> data);
                }
            }
            cout << endl;
        }
};
int main()
{
    Graph area;
    area.createGraph();
    area.dfs();
    area.bfs();
    return 0;
}