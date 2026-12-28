#include <iostream>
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

int countDigitFerquency(int/*243222*/ number, int/*2*/ digitToCheck)
{
	int count = 0;// 4
	while (number > 0)
	{
		int digit = number % 10;// 2,2,2,3
		if (digit == digitToCheck)// true,true,true,false,false,ture
		{
			count++;
		}
		number = number / 10;//2
	}
	return count;
}

int main()
{
	int number = readPositiveNumber("Enter the main number: ");
	int digitToCheck = readPositiveNumber("Enter the digit to check: ");

	cout << "The digit " << digitToCheck << " Frequency is: " 
		<< countDigitFerquency(number, digitToCheck) << " time(s)"<< endl;


	return 0;
}