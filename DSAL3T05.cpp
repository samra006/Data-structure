#include<iostream>
using namespace std;

void byvalue(int x)
{
	x=1;
}
void byref(int &x)
{
	x=2;
}
void bypointer(int *x)
{
	*x=3;
}
int main()
{
	int a=10;
	int b=20;
	int c=30;
	
	byvalue(a);
	byref(b);
	bypointer(&c);
	
	cout<<"Pass by value: "<<a<<endl;
	cout<<"Pass by reference: "<<b<<endl;
	cout<<"Pass by pointer: "<<c<<endl;
	return 0;
}
