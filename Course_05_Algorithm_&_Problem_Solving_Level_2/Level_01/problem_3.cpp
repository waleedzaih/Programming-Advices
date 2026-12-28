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

void printResult(int num)
{
	if (isPerfectNumber(num))
	{
		cout << num << " Is Perfect Number" << endl;
	}
	else
	{
		cout << num << " Is not Perfect Number" << endl;

	}
}

int main()
{
	printResult(readPositiveNumber("Please enetr a positive number: "));

	return 0;
}