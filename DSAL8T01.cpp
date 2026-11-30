#include<iostream>
using namespace std;
int main() 
{
    int arr[10],choice,temp,value;
    cout<<"Enter 10 integers: ";
    for(int i=0;i<10;i++) 
	{
        cin>>arr[i];
    }
    do{
        cout<<endl<<"--- MENU ---"<<endl;
        cout<<"1. Selection Sort"<<endl;
        cout<<"2. Bubble Sort"<<endl;
        cout<<"3. Insertion Sort"<<endl;
        cout<<"4. Binary Search"<<endl;
        cout<<"5. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice)
		{
        case 1:
            for(int i=0;i<9;i++) 
			{
                int min=i;
                for(int j=i+1;j<10;j++)
				{
                    if(arr[j]<arr[min])
                        min=j;
                }
                swap(arr[i],arr[min]);
            }
            cout<<"Sorted array: ";
            for(int i=0;i<10;i++)
                cout<<arr[i]<<" ";
            break;
        case 2:
            for(int i=0;i<9;i++) 
			{
                for(int j=0;j<9-i;j++) 
				{
                    if(arr[j]>arr[j+1])
                        swap(arr[j],arr[j+1]);
                }
            }
            cout<<"Sorted array: ";
            for(int i=0;i<10;i++)
                cout<<arr[i]<<" ";
            break;
        case 3:
            for(int i=1;i<10;i++) 
			{
                int key=arr[i];
                int j=i-1;
                while(j>=0&&arr[j]>key) 
				{
                    arr[j+1]=arr[j];
                    j--;
                }
                arr[j+1]=key;
            }
            cout<<"Sorted array: ";
            for(int i=0;i<10;i++)
                cout<<arr[i]<<" ";
            break;
        case 4:
            for(int i=0;i<9;i++) 
			{
                for(int j=0;j<9-i;j++) 
				{
                    if(arr[j]>arr[j+1])
                        swap(arr[j],arr[j+1]);
                }
        }
            cout<<"Enter value to search: ";
            cin>>value;
            int low,high,mid;
            low=0;
            high=9;
            while(low<=high) 
			{
                mid=(low+high)/2;
                if(arr[mid]==value) 
				{
                    cout<<"Value found at index "<<mid;
                    break;
                }
                else if(arr[mid]<value)
                    low=mid+1;
                else
                    high=mid-1;
            }
            if(low>high)
                cout<<"Value not found.";
            break;
        case 5:
            cout<<"Program ended.";
            break;
        default:
            cout<<"Invalid choice!";
        }
    } 
	while(choice!=5);
    return 0;
}

