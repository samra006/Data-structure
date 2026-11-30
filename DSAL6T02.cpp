#include<iostream>
using namespace std;

struct Node
{
	int data;
	Node *next;
};
void deleteAtEnd(Node *&head)
{
    Node *temp=head;
    while(temp->next->next!=NULL)
    {
        temp=temp->next;
    }
    delete temp->next;
    temp->next=NULL;
}
void deleteAtPosition(Node *&head,int position)
{
    Node *temp=head;
    for(int i=1;i<position-1;i++)
    {
        temp=temp->next;
    }
    Node *deleteNode=temp->next;
    temp->next=deleteNode->next;
    delete deleteNode;
}
void display(Node *head)
{
    Node *temp = head;

    while(temp != NULL)
    {
        cout << temp->data;

        if(temp->next != NULL)
        {
            cout << "->";
        }
        temp = temp->next;
    }
    cout << endl;
}
int main()
{
	Node *n1=new Node;
	Node *n2=new Node;
	Node *n3=new Node;
	Node *n4=new Node;
	Node *n5=new Node;
	
	n1->data =10;
	n2->data =20;
	n3->data =30;
	n4->data =40;
	n5->data =50;
	
	n1->next=n2;
	n2->next=n3;
	n3->next=n4;
	n4->next=n5;
	n5->next=NULL;
	
	Node *head=n1;
    deleteAtEnd(head);
    display(head);

    deleteAtPosition(head,2);
    display(head);

    return 0;
}


