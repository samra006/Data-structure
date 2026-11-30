#include<iostream>
using namespace std;
int main()
{
	int num=5;
	int *ptr;
	
	ptr=&num;
	cout<<"Value = "<<*ptr<<endl;
	cout<<"Address = "<<ptr<<endl;
	return 0;
	
}
