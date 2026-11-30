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
    int n,value,afterValue,newValue;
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
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
    cout<<"Enter value after which you want to insert: ";
    cin>>afterValue;

    cout<<"Enter new value: ";
    cin>>newValue;
    temp=head;
    while(temp!=NULL&&temp->data!=afterValue)
    {
        temp=temp->next;
    }
    if(temp==NULL)
    {
        cout<<"Value not found in the list.";
    }
    else
    {
        Node *newNode=new Node;
        newNode->data=newValue;
        newNode->next=temp->next;
        temp->next=newNode;

        cout<<"Linked List after insertion: ";
        temp=head;
        while(temp!=NULL)
        {
            cout<<temp->data<<" ";
            temp=temp->next;
        }
    }
    return 0;
}
