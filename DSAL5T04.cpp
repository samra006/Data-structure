#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};
void insertStart(Node *&head,int value)
{
    Node *newNode=new Node;
    newNode->data=value;
    newNode->next=head;
    head=newNode;
}
void insertEnd(Node *&head,int value)
{
    Node *newNode=new Node;
    newNode->data=value;
    newNode->next=NULL;
    if(head==NULL)
    {
        head=newNode;
        return;
    }
    Node *temp=head;

    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=newNode;
}
void insertMiddle(Node *&head,int afterValue,int newValue)
{
    Node *temp=head;
    while(temp!=NULL&&temp->data!=afterValue)
    {
        temp=temp->next;
    }
    if(temp==NULL)
    {
        cout<<"Value not found in the list."<<endl;
        return;
    }
    Node *newNode=new Node;
    newNode->data=newValue;
    newNode->next=temp->next;
    temp->next=newNode;
}
void display(Node* head)
{
    if(head==NULL)
    {
        cout<<"List is empty."<<endl;
        return;
    }
    Node *temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<< " ";
        temp=temp->next;
    }
    cout<<endl;
}
int main()
{
    Node *head=NULL;
    int choice,value,afterValue;
    do
    {
        cout<<"1. Insert at Start"<<endl;
        cout<<"2. Insert at End"<<endl;
        cout<<"3. Insert in Middle"<<endl;
        cout<<"4. Display List"<<endl;
        cout<<"5. Exit"<<endl;
        cout<<"Enter your choice: "<<endl;
        cin>>choice;
        switch(choice)
        {
        case 1:
            cout<<"Enter value: ";
            cin>>value;
            insertStart(head,value);
            break;
        case 2:
            cout<<"Enter value: ";
            cin>>value;
            insertEnd(head,value);
            break;
        case 3:
            cout<<"Enter value after which to insert: ";
            cin>>afterValue;
            cout<<"Enter new value: ";
            cin>>value;
            insertMiddle(head,afterValue,value);
            break;
        case 4:
            cout<<"Linked List: ";
            display(head);
            break;
        case 5:
            cout<<"Exiting";
            break;
        default:
            cout<<"Invalid choice.";
        }
    } while(choice!=5);

    return 0;
}
