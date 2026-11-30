#include<iostream>
using namespace std;
const int MAX=5;
int stackArr[MAX];
int top=-1;
void push(int x) 
{
    if(top==MAX-1) 
	{
        cout<<"Stack overflow"<<endl;
    } 
	else 
	{
        stackArr[++top]=x;
    }
}
void pop() 
{
    if(top==-1) 
	{
        cout<<"Stack underflow"<<endl;
    } 
	else 
	{
        cout<<"Popped: "<<stackArr[top]<<endl;
        top--;
    }
}
int search(int x) 
{
    int steps=1;
    for(int i=top;i>=0;i--) 
	{
        if(stackArr[i]==x)
            return steps;
        steps++;
    }
    return -1;
}
int main() 
{
    int x;
    cout<<"Enter 5 integers:";
    for(int i=0;i<MAX;i++) 
	{
        cin>>x;
        push(x);
    }
    cout<<"Pushing sixth integer: "<<endl;
    push(100);
    cout<<"Enter value to search (present): ";
    cin>>x;
    cout<<"Steps from top: "<<search(x)<<endl;
    cout<<"Enter value to search (absent): ";
    cin>>x;
    cout<<"Steps from top: "<<search(x)<<endl;
    cout<<endl<<"Popping all items:"<<endl;
    while(top!=-1) 
	{
        pop();
    }
    cout<<"Popping once more:"<<endl;
    pop();
    return 0;
}

