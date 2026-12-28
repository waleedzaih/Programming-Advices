#include<iostream>
using namespace std;

struct stInfo
{
	short age;
	bool hasDriverLicense;
	bool hasRecomandation;


};

stInfo readInfo()
{
	stInfo info;

	cout << "Please enter your age?: ";
	cin >> info.age;

	cout << "Do you have driver license: ";
	cin >> info.hasDriverLicense;

	cout << "Do you have recomandation: ";
	cin >> info.hasRecomandation;


	return info;
}

bool isAccepted(stInfo info)
{
	if (info.hasRecomandation)
	{
		return true;
	}
	else
	{

		return (info.hasDriverLicense && info.age >= 18);
	}
}

void printInfo(stInfo info)
{
	if (isAccepted(info))
	{
		cout << "You are Accepted!\n";
	}
	else
	{
		cout << "You are Rejected!\n";
	}

}


int main()
{

	printInfo(readInfo());

	return 0;
}