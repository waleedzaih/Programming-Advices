#include<iostream>
using namespace std;

enum enPrimeOrNotPrime { prime = 1, notPrime = 0 };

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

enPrimeOrNotPrime checkPrimeOrNotPrime(int num)
{
	float m = round(num / 2);
	for (int i = 2; i <= m; i++)
	{
		if (num % 2 == 0)
		{
			return enPrimeOrNotPrime::notPrime;
		}

	}
	return enPrimeOrNotPrime::prime;
}

void printPrimeNumberFrom1ToNumber(int num)
{
	cout << "\n";

	cout << "Prime number from 1 to " << num << " are: " << endl;

	for (int i = 1; i <= num; i++)
	{
		if (checkPrimeOrNotPrime(i) == enPrimeOrNotPrime::prime)
		{
			cout << i << endl;
		}
	}
}


int main()
{

	printPrimeNumberFrom1ToNumber(readPositiveNumber("Enter a positive number: "));

	return 0;
}