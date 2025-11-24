#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	string Name; 
	string Department;
	int Roll_No, marks1, marks2, marks3;
	marks1 = 85;
	marks2 = 90;
	marks3 = 80;
	cout<<"\nEnter Student Name: ";
	cin>>Name;
	cout<<"\nEnter Roll No: ";
	cin>>Roll_No;
	cout<<"\nEnter Department: ";
	cin>>Department;
	cout<<"\nEnter marks in English: "<<marks1;
	cout<<"\nEnter marks in Math: "<<marks2;
	cout<<"\nEnter marks in Physics: "<<marks3;
	return 0;
	 
}

