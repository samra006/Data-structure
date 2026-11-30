#include<iostream>
using namespace std;
struct Node 
{
    string data;
    Node* next;
};
Node *top=NULL;
void push(string page) 
{
    Node*newNode=new Node;
    newNode->data=page;
    newNode->next=top;
    top=newNode;
}
void pop() 
{
    if(top==NULL||top->next==NULL) 
	{
        cout<<"Cannot go back"<<endl;
        return;
    }
    Node *temp=top;
    top=top->next;
    delete temp;
    cout<<"Current page: "<<top->data<<endl;
}
void peek() 
{
    if(top==NULL)
        cout<<"No page available"<<endl;
    else
        cout<<"Current page: "<<top->data<<endl;
}
void display() 
{
    Node *temp=top;
    cout<<"History: ";
    while(temp!=NULL) 
	{
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
int main() 
{
    push("home");
    push("news");
    push("sports");
    display();
    pop();
    pop();
    pop();
    return 0;
}

