#include<iostream>
using namespace std;

class Node
{
	public:
		int data;
		Node *next;
};
int main()
{
	Node *n1=new Node;//creating three nodes
	Node *n2=new Node;
	Node *n3=new Node;
	
	n1->data =10;//store values in each node
	n2->data =20;
	n3->data =30;
	
	n1->next =n2;//linking the nodes together
	n2->next =n3;
	n3->next =NULL;
	
	Node *temp=n1;//traverse & display values
	while(temp!=NULL)
	{
		cout<<temp->data<<" ";
		temp=temp->next;
	}
	
	return 0;
	
	
}


