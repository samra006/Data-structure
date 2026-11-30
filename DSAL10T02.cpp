#include<iostream>
using namespace std;
struct Node 
{
    string data;
    Node *next;
};
Node *top=NULL;
void push(string word) 
{
    Node *newNode=new Node;
    newNode->data=word;
    newNode->next=top;
    top=newNode;
}
void pop() 
{
    if(top==NULL) 
	{
        cout<<"Nothing to undo"<<endl;
        return;
    }
    Node *temp=top;
    cout<<"Undone: "<<top->data<<endl;
    top=top->next;
    delete temp;
}
void size() 
{
    int count=0;
    Node *temp=top;
    while(temp!=NULL) 
	{
        count++;
        temp=temp->next;
    }
    cout<<"Word count = "<<count<<endl;
}
void peek() 
{
    if(top==NULL)
        cout<<"Editor is empty"<<endl;
    else
        cout<<"Last word: "<<top->data<<endl;
}
int main() 
{
    push("hello");
    push("linked");
    push("list");
    size();
    pop();
    size();
    peek();
    return 0;
}

