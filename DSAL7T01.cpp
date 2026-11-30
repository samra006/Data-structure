#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node *prev;
    Node *next;
};
class DoublyLinkedList
{
    private:
        Node *head;
        Node *tail;
		
	public:
    DoublyLinkedList()
    {
        head=NULL;
        tail=NULL;
    }
    void insertEnd(int value)
    {
        Node *newNode=new Node;
        newNode->data=value;
        newNode->prev=tail;
        newNode->next=NULL;
        if(head==NULL)
        {
            head=tail=newNode;
        }
        else
        {
            tail->next=newNode;
            tail=newNode;
        }
    }
    void insertStart(int value)
    {
        Node *newNode=new Node;
        newNode->data=value;
        newNode->prev=NULL;
        newNode->next=head;
        if(head==NULL)
        {
            head=tail=newNode;
        }
        else
        {
            head->prev=newNode;
            head=newNode;
        }
    }
    void insertAfter(int key,int value)
    {
        Node *current=head;
        while(current!=NULL&&current->data!=key)
        {
            current=current->next;
        }
        if(current==NULL)
        {
            cout<<"Value not found!"<<endl;
            return;
        }
        Node *newNode=new Node;
        newNode->data=value;
        newNode->prev=current;
        newNode->next=current->next;
        if(current->next!=NULL)
        {
            current->next->prev=newNode;
        }
        else
        {
            tail=newNode;
        }
        current->next=newNode;
    }
    void display()
    {
        Node *current=head;
        while(current!=NULL)
        {
            cout<<current->data;
            if(current->next!=NULL)
                cout<<" <-> ";
            current=current->next;
        }
        cout<<endl;
    }
};
int main()
{
    DoublyLinkedList list;

    list.insertEnd(10);
    list.insertEnd(20);
    list.insertEnd(30);
    list.insertEnd(40);
    list.insertEnd(50);

    cout << "Original List: ";
    list.display();

    list.insertStart(5);
    cout<<"After adding 5 at the start: ";
    list.display();

    list.insertAfter(20, 25);
    cout<<"After adding 25 after 20: ";
    list.display();

    list.insertEnd(60);
    cout<<"After adding 60 at the end: ";
    list.display();
    return 0;
}

