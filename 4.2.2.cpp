#include<iostream>
using namespace std;

class Person
{
	public:

	virtual void playing()
	{
		cout<<"He is playing online games";
	}
};

class Student: public Person
{
	public:

	void playing()
	{
		cout<<"He is playing virtual game";
	}
};

int main()
{
	Person *ptr;

	Student s;

	ptr=&s;

	ptr->playing();

	return 0;
}
