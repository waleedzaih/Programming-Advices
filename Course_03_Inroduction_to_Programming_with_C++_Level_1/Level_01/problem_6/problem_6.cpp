#include <iostream>
using namespace std;

struct stInfo
{
	int age;
	string firstName;
	string lastName;
	string phone;

};

void readInfo(stInfo& info)
{
	cout << "Enter your first name: ";
	cin >> info.firstName;

	cout << "Enter your last name: ";
	cin >> info.lastName;

	cout << "Enter your age: ";
	cin >> info.age;

	cout << "Enter your phone number: ";
	cin >> info.phone;
}

void printInfo(stInfo info)
{
	cout << "\n************************************" << endl;
	cout<<"First Name: "<<info.firstName<<endl;
	cout<<"Last Name: "<<info.lastName<<endl;
	cout<<"Age: "<<info.age<<endl;
	cout<<"Phone Number: "<<info.phone<<endl;
	cout << "************************************" << endl;


}

int main()
{
	stInfo person;
	readInfo(person);
	printInfo(person);

	stInfo person1;
	readInfo(person1);
	printInfo(person1);

	return 0;
}