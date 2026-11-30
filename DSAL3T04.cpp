#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter array size: ";
    cin>>n;
    int*a=new int[n];
    cout<<"Enter elements: "<<endl;
    for(int i=0;i<n;i++)
    {
    	cin>>a[i];	
	}
    cout<<"Elements are: ";
    for(int i=0;i<n;i++)
    {
    	cout<<a[i]<<" ";
	}
    delete[]a;
    return 0;
}
