#include<iostream>
using namespace std;

void readnums(int &num1, int &num2)
{
	cout << "Please enter first number: ";
	cin >> num1;

	cout << "Please enter first number: ";
	cin >> num2;
}

int maxOftowNums(int num1, int num2)
{
	if (num1 > num2)
	{
		return num1;
	}
	else
	{
		return num2;
	}
}

void printMaxOftowNums(int max)
{
	cout << "The max of tow numbers is: " << max << endl;
}

int main()
{
	int num1, num2;
	readnums(num1, num2);
	printMaxOftowNums(maxOftowNums(num1, num2));

	return 0;
}