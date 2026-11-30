#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};
void deleteByValue(Node *&head,int value)
{
    if(head!=NULL&&head->data==value)
    {
        Node *temp=head;
        head=head->next;
        delete temp;
        return;
    }
    Node *temp=head;
    while(temp!=NULL&&temp->next!=NULL)
    {
        if(temp->next->data==value)
        {
            Node *deleteNode=temp->next;
            temp->next=deleteNode->next;
            delete deleteNode;
            return;
        }
        temp=temp->next;
    }
    cout<<"Value not found"<<endl;
}
void display(Node *head)
{
    Node *temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data;
        if(temp->next!=NULL)
        {
            cout<<"->";
        }
        temp=temp->next;
    }
    cout<<endl;
}
int main()
{
    Node *n1=new Node;
    Node *n2=new Node;
    Node *n3=new Node;
    Node *n4=new Node;

    n1->data=10;
    n2->data=20;
    n3->data=30;
    n4->data=40;

    n1->next=n2;
    n2->next=n3;
    n3->next=n4;
    n4->next=NULL;

    Node *head=n1;
    cout<<"Original list: ";
    display(head);
    deleteByValue(head,10);
    cout<<"After deleting 10: ";
    display(head);
    deleteByValue(head,30);
    cout<<"After deleting 30: ";
    display(head);
    deleteByValue(head,50);
    
    return 0;
}
