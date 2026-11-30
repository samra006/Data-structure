#include<iostream>
using namespace std;
int main()
{
	int arr[10];
	int sum=0;
	int lowest=0;
	int highest=0;
	int pass=0;
	int fail=0;
	double avg;
	
	cout<<"Enter marks of 10 Students: "<<endl;
	for(int i=0;i<=9;i++)
	{
		cin>>arr[i];
	}
	cout<<"Marks: "<<endl;
	for(int i=0;i<=9;i++)
	{
		cout<<arr[i]<<endl;
	}
	highest=arr[0];
	lowest=arr[0];
	for(int i=0;i<=9;i++)
	{
		sum=sum+arr[i];
		if(arr[i]>highest)
		{
			highest=arr[i];
		}
		if(arr[i]<lowest)
		{
			lowest=arr[i];
		}
		if(arr[i]>=50)
		{
			pass++;
		}
		else
		{
			fail++;
		}
	}
	cout<<"Sum: "<<sum<<endl;
	avg=sum/10;
	cout<<"Average marks of 10 students are: "<<avg<<endl;
	cout<<"Passed Students: "<<pass<<endl;
	cout<<"Failed Students: "<<fail<<endl;
	cout<<"Highest Marks: "<<highest<<endl;
	cout<<"Lowest Marks: "<<lowest<<endl;
	
	return 0;
	
	
	
	
	
	
	
	
	
}
