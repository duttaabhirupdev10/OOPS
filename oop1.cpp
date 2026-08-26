#include<iostream>
using namespace std;
class Student
{
	char name[20];
	int roll;
	char dept[10];
	public:
	void set()
	{
		cout<<"Name:";
		cin>>this->name;
		cout<<"Roll:";
		cin>>this->roll;
		cout<<"Dept:";
		cin>>this->dept;
	}
	void display()
	{
		cout<<endl<<this->name<<"\t"<<this->roll<<"\t"<<this->dept;
	}
};
int main()
{
	Student s1;
	cout<<"\nEnter details for 1st object:";
	s1.set();
	cout<<"\nDetails for first object:";
	s1.display();
	Student *ptr=new Student();
	cout<<"\nEnter details for 2nd object:"<<endl;
	ptr->set();
	cout<<"\n details of the second object"<<endl;
	ptr->display();
	return 0;
}
	