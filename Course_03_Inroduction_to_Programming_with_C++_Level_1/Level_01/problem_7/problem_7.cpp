#include <iostream>
#include <string>
using namespace std;

struct stInfo
{
	int age;
	string name;
	string city;
	string country;
	char gender;
	bool status;
	float monthlySalary;
	float yearlySalary;

};

void readInfo(stInfo &info)
{
	cout << "Enter your name: ";
	getline(cin, info.name);

	cout << "Enter your age: ";
	cin >> info.age;

	cout << "Enter your city: ";
	cin >> info.city;

	cout << "Enter your country: ";
	cin >> info.country;

	cout << "Enter your gender (M/F): ";
	cin >> info.gender;

	cout << "Enter your status (0/1): ";
	cin >> info.status;

	cout << "Enter your monthly salary: ";
	cin >> info.monthlySalary;

	info.yearlySalary = info.monthlySalary * 12;
}

void printInfo(const stInfo &info)
{
	cout << "\n-----------------------------\n";
	cout << "Information Summary:\n\n";
	cout << "Name: " << info.name << endl;
	cout << "Age: " << info.age << endl;
	cout << "City: " << info.city << endl;
	cout << "Country: " << info.country << endl;
	cout << "Gender: " << info.gender << endl;
	cout << "Status: " << info.status << endl;
	cout << "Monthly Salary: " << info.monthlySalary << endl;
	cout << "Yearly Salary: " << info.yearlySalary << endl;
	cout << "\n-----------------------------\n";

}

int main()
{
	
	stInfo person;
	readInfo(person);
	printInfo(person);

	return 0;
}