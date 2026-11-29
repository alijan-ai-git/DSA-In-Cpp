#include<iostream>
#include<queue>
using namespace std;

class Node
{
	public:
		int data; 
		Node* Left;
		Node* Right;
		Node(int value)
		{
			data = value;
			Left = Right = NULL;
		}
};

void PreOder(Node* Root)
{
	if(Root==NULL)
	{
		return;
	}
	cout<<Root->data<<" ";
	PreOder(Root->Left);
	PreOder(Root->Right);
}
void InOder(Node* Root)
{
	if(Root==NULL)
	{
		return;
	}
	InOder(Root->Left);
	cout<<Root->data<<" ";
	InOder(Root->Right);
}
void PostOder(Node* Root)
{
	if(Root==NULL)
	{
		return;
	}
	PostOder(Root->Left);
	PostOder(Root->Right);
	cout<<Root->data<<" ";
}
int main()
{
	int root,L_child,R_child;
	cout<<"enter Root element : ";
	cin>>root;
	queue<Node*>q;
	Node* Root = new Node(root);
	q.push(Root);
	while(!q.empty())
	{
		Node* temp = q.front();
		q.pop();
		//enter left child
		cout<<"enter Left child of "<<temp->data<<" : ";
		cin>>L_child;
		if(L_child!=-1)
		{
			temp->Left = new Node(L_child);
			q.push(temp->Left);
		}
		//enter right child
		cout<<"enter Right child of "<<temp->data<<" : ";
		cin>>R_child;
		if(R_child!=-1)
		{
			temp->Right = new Node(R_child);
			q.push(temp->Right);
		}
	}
	cout<<"Preoder Traversal of a tree"<<endl;
	PreOder(Root);
	cout<<"\nInderOder Traversal of a tree"<<endl;
	InOder(Root);
	cout<<"\nPostOder Traversal of a tree"<<endl;
	PostOder(Root);
}