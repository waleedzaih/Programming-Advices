#include<iostream>
using namespace std;

int readPositiveNumber(string message)
{
	int number = 0;

	do
	{
		cout << message;
		cin >> number;

	} while (number <= 0);

	return number;
}

int reverseNumber(int number)
{
	int reversed = 0, remainder;

	while (number > 0)
	{
		remainder = number % 10;
		number = number / 10;
		reversed = reversed * 10 + remainder;
	}

	return reversed;
}


void printDigits(int num)
{
	int remainder = 0;

	while (num > 0)
	{
		remainder = num % 10;

		num = num / 10;

		cout << remainder<<endl ;
	}

}


int main()
{
	printDigits(reverseNumber(readPositiveNumber("Please enter a number: ")));

	return 0;
}