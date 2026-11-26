#include <iostream>
using namespace std;

class Person
{
	private:
	int age;
	public:
	void eat()
	{
		cout<<"The person is eating"<<endl;
	}
};

class Doctor:public Person
{
	public:
	void eat()
	{
		cout<<"The name of doctor"<<endl;
	}
};

int main()
{
	Person p;
	Doctor d;
	p.eat();
	d.eat();
	return 0;
}
