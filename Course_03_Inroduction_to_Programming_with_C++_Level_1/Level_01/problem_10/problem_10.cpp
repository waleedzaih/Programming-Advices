#include <iostream>
#include<string>
using namespace std;

struct stInfo
{
	string firstName;
	string lastName;
	int age;
	string phone;

};

void readInfo(stInfo &info)
{
	cout << "Please enter your first name: ";
	cin >> info.firstName;

	cout << "Please enter your last name: ";
	cin >> info.lastName;

	cout << "Please enter your phone number: ";
	cin >> info.phone;

	cout << "Please enter your age: ";
	cin >> info.age;
}

void printInfo(stInfo info)
{
	cout << "\n******************************\n";
	cout << "First Name: " << info.firstName<<endl;
	cout << "Last Name: " << info.lastName<<endl;
	cout << "Age: " << info.age << endl;
	cout << "phone Number: " << info.phone << endl;
	cout << "\n******************************\n";


}

void readPersonsInfo(stInfo person[100], int &length)
{
	cout << "How many user do you have?: ";
	cin >> length;

	for (int i = 0; i <= length - 1; i++)
	{
		readInfo(person[i]);

	}


}

void printPersonsInfo(stInfo person[100], int length)
{
	for (int i = 0; i <= length-1; i++) 
	{

		printInfo(person[i]);
	}
	
}

int main()
{
	stInfo person[100];
	int length = 0;

	readPersonsInfo(person, length);
	printPersonsInfo(person, length);


	return 0;
}