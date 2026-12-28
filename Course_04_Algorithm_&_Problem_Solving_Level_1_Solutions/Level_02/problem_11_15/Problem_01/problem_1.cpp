#include<iostream>
using namespace std;

enum enAverage { pass = 1, fail = 2 };

void readNums(int& num1, int& num2, int& num3)
{

	cout << "Enter mark 1: ";
	cin >> num1;

	cout << "Enter mark 2: ";
	cin >> num2;

	cout << "Enter mark 3: ";
	cin >> num3;

}

int calculateSumOf3Nums(int num1, int num2, int num3)
{
	return (num1 + num2 + num3);
}

float calculateAverage(int num1, int num2, int num3)
{
	return ((float(calculateSumOf3Nums(num1, num2, num3))) / 3);
}

enAverage checkAverage(float average)
{
	if (average >= 50)
	{
		return enAverage::pass;
	}

	else
	{
		return enAverage::fail;
	}
}

void printResult(float average)
{
	cout << "Your average is: " << average << endl;

	if (checkAverage(average) == enAverage::pass)
	{
		cout << "Congratulations, You passed" << endl;
	}
	else
	{
		cout << "Sorry, You failed" << endl;

	}
}

int main()
{
	int num1, num2, num3;

	readNums(num1, num2, num3);

	printResult(calculateAverage(num1, num2, num3));


	return 0;
}