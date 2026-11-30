#include<iostream>
using namespace std;
#define SIZE 4
int queue[SIZE];
int front=-1;
int rear=-1;
int count=0;

void enqueue(int value) 
{
    if(count==SIZE) 
	{
        cout<<"Queue is Full."<<endl;
        return;
    }
    if(count==0) 
	{
        front=0;
    }
    rear=(rear+1)%SIZE;
    queue[rear]=value;
    count++;
}

void dequeue() 
{
    if(count==0) 
	{
        cout<<"Queue is Empty."<<endl;
        return;
    }
    cout<<"Removed: "<<queue[front]<<endl;
    front=(front+1)%SIZE;
    count--;
    if(count==0) 
	{
        front=rear=-1;
    }
}

void showStatus(int step) 
{
    cout<<"Step "<<step
         <<"| Front: "<<front<<" | Rear: "<<rear<<" | Count: "<<count<<endl;
}
int main(){

    enqueue(101);
    showStatus(1);
    
    enqueue(102);
    showStatus(2);
    
    enqueue(103);
    showStatus(3);

    enqueue(104);
    showStatus(4);

    enqueue(105);
    showStatus(5);

    dequeue();
    showStatus(6);

    dequeue();
    showStatus(7);

    enqueue(105);
    showStatus(8);

    enqueue(106);
    showStatus(9);

    return 0;
}

