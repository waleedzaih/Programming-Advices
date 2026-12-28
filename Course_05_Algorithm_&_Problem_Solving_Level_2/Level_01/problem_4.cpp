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

bool isPerfectNumber(int num)
{
	int sum = 0;

	for (int i = 1; i < num; i++)
	{
		if (num % i == 0)
		{
			sum += i;
		}
	}

	return (num == sum);
}

void printAllPerfectNumbersFrom1ToN(int num)
{
	cout << "The perfect numbers from 1 to "
		<< num << " are:" << endl;

	for (int i = 1; i <= num; i++)
	{
		if (isPerfectNumber(i))
		{
			cout << i << endl;
		}
	}
}

int main()
{
	printAllPerfectNumbersFrom1ToN(
		readPositiveNumber("Please enter a positive number: ")
	);

	return 0;
}