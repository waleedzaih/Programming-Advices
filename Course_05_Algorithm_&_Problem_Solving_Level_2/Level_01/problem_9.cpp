#include <iostream>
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


int countDigitFerquency(int number, short digitToCheck)
{
	int count = 0;
	while (number > 0)
	{
		int digit = number % 10;
		if (digit == digitToCheck)
		{
			count++;
		}
		number = number / 10;//2
	}
	return count;
}

void printAllDigitFrequency(int number)
{
	cout << endl;
	for (int i = 0; i < 10; i++)
	{
		short digitFrequency = 0;
		digitFrequency  = countDigitFerquency(number, i);

		if (digitFrequency > 0)
		{
			cout << "Digit " << i << " Ferquency is: " << digitFrequency << " Time(s)" << endl;
		}
	}
}

int main()
{
	printAllDigitFrequency(readPositiveNumber("Please the numbers: "));

	return 0;
}