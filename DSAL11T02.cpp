#include<iostream>
using namespace std;
struct Node {
    int data;
    Node *next;
};
Node *front=NULL;
Node *rear=NULL;

void enqueue(int value) 
{
    Node *newNode=new Node;
    newNode->data=value;
    newNode->next=NULL;
    if(front==NULL) 
	{
        front=rear=newNode;
    }
    else 
	{
        rear->next=newNode;
        rear=newNode;
    }
    cout<<value<<" inserted into queue."<<endl;
}

void dequeue() 
{
    if(front==NULL) 
	{
        cout<<"Queue is empty."<<endl;
    }
    else 
	{
        Node *temp=front;
        cout<<"Deleted value: "<<front->data<<endl;
        front=front->next;
        if(front==NULL) 
		{
            rear=NULL;
        }
        delete temp;
    }
}

void displayQueue() 
{
    if(front==NULL) 
	{
        cout<<"Queue is empty."<<endl;
        return;
    }
    Node *temp=front;
    cout<<"Queue elements: ";
    while(temp!=NULL) 
	{
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int countNodes() 
{
    int count=0;
    Node *temp=front;
    while(temp!=NULL) 
	{
        count++;
        temp=temp->next;
    }
    return count;
}

void displayRear() 
{
    if(rear==NULL)
	{	
        cout<<"Queue is empty."<<endl;
    }
    else 
	{
        cout<<"Rear value: "<<rear->data<<endl;
    }
}

void clearQueue() 
{
    while(front!=NULL) 
	{
        Node *temp=front;
        front=front->next;
        delete temp;
    }
    rear=NULL;
    cout<<"Queue cleared successfully"<<endl;
}

int main() 
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    cout<<endl;
    displayQueue();
    cout<<"Total nodes: "<<countNodes()<<endl;
    displayRear();
    cout<<endl;
    dequeue();
    displayQueue();
    cout<<"Total nodes after deletion: "<< countNodes()<<endl;
    cout<<endl;
    clearQueue();
    displayQueue();
    cout<<"Total nodes after clearing: "<<countNodes()<<endl;
    return 0;
}

