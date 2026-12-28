#include<iostream>
using namespace std;

int readAge()
{
	short age;

	cout << "How old are you?: ";
	cin >> age;

	return age;
}

bool validateNumberInRange(int number, int from, int to)
{
	return(number >= from && number <= to);
}

void printResult(int age)
{
	if (validateNumberInRange(age, 18, 45))
	{
		cout << age << " is a valid age" << endl;
	}
	else
	{
		cout << age << " is a invalid age" << endl;
	}
}

int main()
{
	printResult(readAge());

	return 0;
}