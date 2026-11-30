#include <iostream>
using namespace std;
int largest(int arr[],int size)
{
    int max=arr[0];
    for(int i=1;i<size;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    return max;
}
int main()
{
    int arr[5]={55,78,98,56,23};

    cout<<"Largest element= "<<largest(arr,5);
return 0;
}
