#include<iostream>
using namespace std;
int main()
{
	double balance;
	double deposit;
	double withdrwl;
	
	cout<<"Enter Balance: ";
	cin>>balance;
	cout<<"Enter deposit amount: ";
	cin>>deposit;
	cout<<"Enter withdrawal amount: ";
	cin>>withdrwl;
	
	double *ptr=&balance;
	*ptr=*ptr+deposit;
	cout<<"Balance after deposit: "<<balance<<endl;
	
	if(withdrwl>*ptr)
	{
		cout<<"Insufficient balance"<<endl;
	}
	else
	{
		*ptr=*ptr-withdrwl;
        cout<<"Balance after withdrawal: "<<*ptr<<endl;
	}
	
	return 0;
	
}
