#include <iostream>
#include <cmath>

using namespace std;

enum enPrimeOrNotPrime { prime = 1, notPrime = 0 };

float readPositiveNumber(string message)
{
	int num = 0;
	do
	{
		cout << message;
		cin >> num;

	} while (num < 0);

	return num;
}

enPrimeOrNotPrime checkPrimeOrNotPrime(int num)
{
	float m = round(num / 2);
	for (int i = 2; i <= m; i++)
	{
		if (i % 2 == 0)
		{
			return enPrimeOrNotPrime::notPrime;
		}
		
	}
			return enPrimeOrNotPrime::prime;
}

void printNumberType(int num)
{
	switch (checkPrimeOrNotPrime(num))
	{
	case enPrimeOrNotPrime::prime:
		cout << "Prime Number" << endl;
		break;

	case enPrimeOrNotPrime::notPrime:
		cout << "Not Prime Number" << endl;
		break;
	}
}

int main()
{

	printNumberType(readPositiveNumber("Please entre a positive number: "));

	return 0;
}