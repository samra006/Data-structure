#include<iostream>
using namespace std;
struct employee{
	int id;
	string name;
	double basic_salary;
	double allowance;
};
int main()
{
	employee emp;
	cout<<"Enter Employee ID: ";
	cin>>emp.id;
	cout<<"Enter Employee Name: ";
	cin>>emp.name;
	cout<<"Enter Employee's Basic Salary: ";
	cin>>emp.basic_salary;
	cout<<"Enter Allowance: ";
	cin>>emp.allowance;
	
	double grossSalary=emp.basic_salary+emp.allowance ;
	double tax;
	if (grossSalary>100000) 
	{
        tax=grossSalary*0.05;
    }
    else 
	{
        tax=grossSalary*0.02;
    }
    
    double finalSalary=grossSalary-tax;
    
    cout<<"--- EMPLOYEE'S DETAILS---"<<endl;
    cout<<"Employee ID: "<<emp.id<<endl;
    cout<<"Employee Name: "<<emp.name<<endl;
    cout<<"Basic Salary"<<emp.basic_salary<<endl;
    cout<<"Allowance: "<<emp.allowance<<endl;
	cout<<"Gross Salary: "<<grossSalary<<endl;
    cout<<"Tax: "<<tax<<endl;
    cout<<"Final Salary: "<<finalSalary<<endl;
	
	return 0; 

}
