#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};
int main()
{
    Node *head=NULL;
    int n,value,beforeValue,newValue;
    cout<<"Enter number of nodes: ";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Enter value: ";
        cin>>value;
        Node *newNode=new Node;
        newNode->data=value;
        newNode->next=NULL;
        if(head==NULL)
        {
            head=newNode;
        }
        else
        {
            Node *temp=head;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            temp->next=newNode;
        }
    }
    cout<<"Original Linked List: ";
    Node *temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<< " ";
        temp=temp->next;
    }
    cout<<endl;
    cout<<"Enter value before which you want to insert: ";
    cin>>beforeValue;
    cout<<"Enter new value: ";
    cin>>newValue;
    Node *newNode=new Node;
    newNode->data=newValue;
    
    if(head!=NULL&&head->data==beforeValue)
    {
        newNode->next=head;
        head=newNode;
    }
    else
    {
        Node *previous=NULL;
        temp=head;
        while(temp!=NULL&&temp->data!=beforeValue)
        {
            previous=temp;
            temp=temp->next;
        }
        if(temp==NULL)
        {
            cout<<"Value not found in the list.";
            delete newNode;
            return 0;
        }
        newNode->next=temp;
        previous->next=newNode;
    }
    cout<<"Linked List after insertion: ";
    temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    return 0;
}
