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

void printDigits(int num)
{
	int remainder = 0;

	while (num > 0)
	{
		remainder = num % 10;//1234  = 4 

		num = num / 10;

		cout << remainder <<endl;
	}

}

int main()
{

	printDigits(readPositiveNumber("Please enter a positive number: "));

	return 0;
}