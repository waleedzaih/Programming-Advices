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

int reverseNumber(int num)
{
	int reversed = 0, remainder;

	while (num > 0)
	{
		remainder = num % 10;
		num = num / 10;
		reversed = reversed * 10 + remainder;
	}

	return reversed;
}

int main()
{
	int reversedNumber = reverseNumber(readPositiveNumber("Enter a positive number: "));
	cout << "\nThe reversed number is: " << reversedNumber << endl;

	return 0;
}