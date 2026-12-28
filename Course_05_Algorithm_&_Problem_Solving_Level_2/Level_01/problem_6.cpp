#include<iostream>
using namespace std;

int readPositiveNumber(string message)
{
	int num = 0;

	do
	{
		cout << message;
		cin >> num;

	} while (num <= 0);

	return num;
}

int sumOfDigits(int num)
{
	int sum = 0, remainder = 0;

	while (num > 0)
	{

		remainder = num % 10;

		num = num / 10;

		sum += remainder;

	}
	return sum;
}

int main()
{
	int sum = sumOfDigits(readPositiveNumber("Please enter numbers: "));

	cout << "\nThe sum of digits: " << sum << endl;

	return 0;
}