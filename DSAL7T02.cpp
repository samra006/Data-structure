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
        if (head==NULL)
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
            cout<<"Product not found"<<endl;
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
    void deleteFirst()
    {
        if(head==NULL)
            return;
        Node *temp=head;
        head=head->next;
        if(head!=NULL)
        {
            head->prev=NULL;
        }
        else
        {
            tail=NULL;
        }
        delete temp;
    }
    void deleteProduct(int value)
    {
        Node *current=head;
        while(current!=NULL&&current->data!=value)
        {
            current=current->next;
        }
        if(current==NULL)
        {
            cout<<"Product not found"<<endl;
            return;
        }
        if(current->prev!=NULL)
        {
            current->prev->next=current->next;
        }
        else
        {
            head=current->next;
        }
        if(current->next!=NULL)
        {
            current->next->prev=current->prev;
        }
        else
        {
            tail=current->prev;
        }
        delete current;
    }
    void deleteLast()
    {
        if(tail==NULL)
            return;
        Node *temp=tail;
        tail=tail->prev;
        if(tail!=NULL)
        {
            tail->next=NULL;
        }
        else
        {
            head=NULL;
        }
        delete temp;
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

    list.insertEnd(101);
    list.insertEnd(102);
    list.insertEnd(103);
    list.insertEnd(104);
    list.insertEnd(105);

    cout<<"Original List: ";
    list.display();

    list.insertStart(100);
    cout<<"After adding 100 at the start: ";
    list.display();

    list.insertAfter(103, 1035);
    cout<<"After adding 1035 after 103: ";
    list.display();

    list.insertEnd(106);
    cout<<"After adding 106 at the end: ";
    list.display();

    list.deleteFirst();
    cout<<"After deleting the first product: ";
    list.display();

    list.deleteProduct(104);
    cout<<"After deleting product 104: ";
    list.display();

    list.deleteLast();
    cout<<"After deleting the last product: ";
    list.display();

    cout<<"Final List: ";
    list.display();
    return 0;
}

