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
class Node
{
    TNode* data;
    Node* next;
    Node(TNode* d)
    {
        data=d;
        next=NULL;
        
    }
    friend class Queue;
    friend class Stack;
};
class Queue
{
    Node *front, *rear;
    Queue()
    {
        front = rear=NULL;
    }
    void push(TNode *e)
    {
        Node* p;
        if(rear==NULL)
        {
            front=rear=p;
            return;
        }
        rear->next=p;
        rear=p;
    }
    
    bool isEmpty()
    {
        return front==NULL;
    }
    
    TNode *pop()
    {
        if(!isEmpty())
        {
            TNode*temp=front->data;
            front=front->next;
            if(front==NULL)
                rear=NULL;
            return temp;
            
        }
        return NULL;
    }
    friend class BinaryTree;
    
};

class Stack
{
    Node *top;
    Stack()
    {
        top=NULL;
    }
    void push(TNode *e)
    {
        Node*p=new Node(e);
        if(top==NULL)
        {
            top=p;
            return;
        }
        p->next=top;
        top=p;
    }
    bool isEmpty()
    {
        return top==NULL;
    }
    TNode* pop()
    {
        if(!isEmpty())
        {
            TNode*temp=top->data;
            top=top->next;
            return temp;
            
        }
        return NULL;
    }
    TNode*peek()
    {
        return top?top->data:NULL;
    }
    friend class BinaryTree;
};

class BinaryTree
{
    TNode* root;
    public:
    BinaryTree()
    {
        root=NULL;
    }
    void createTree(string input)
    {
        int i=0;
        while(input[i])
        {
            TNode*newnode = new TNode(input[i]);
            if(root==NULL)
                root=newnode;

            else
            {
                Queue  que;
                que.push(root);
                while(1)
                {
                    TNode* popped
                }
            }
        }