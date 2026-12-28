#include<iostream>
using namespace std;

int readAPositiveNumber(string message)
{
	int num;

	do
	{
		cout << message;
		cin >> num;

	} while (num < 0);

	return num;
}

void Factorial(int num)
{
	long long factorial = 1;

	for (int i = num; i >= 1; i--)
	{
		factorial *= i;
	}

	cout << "Factorial of " << num << " is: " << factorial << endl;
}

int main()
{

	Factorial(readAPositiveNumber("Please enter a positive number: "));

	return 0;
}