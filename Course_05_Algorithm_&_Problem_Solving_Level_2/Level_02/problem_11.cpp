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

bool isPalindrome(int number)
{

	return (number == reverseNumber(number));
}

int main()
{
	

	if (isPalindrome(readPositiveNumber("Please enter a number: ")))
	{
		cout << "\nYes, it is a palindrome." << endl;
	}
	else
	{
		cout << "\nNo, it is not a palindrome." << endl;
	}

	return 0;
}