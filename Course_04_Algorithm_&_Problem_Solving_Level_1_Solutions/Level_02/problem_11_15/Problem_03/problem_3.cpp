#include<iostream>
using namespace std;

void readnums(int& num1, int& num2, int& num3)
{
	cout << "Please enter first number: ";
	cin >> num1;

	cout << "Please enter second number: ";
	cin >> num2;

	cout << "Please enter third number: ";
	cin >> num3;
}

int maxOfThreeNums(int num1, int num2, int num3)
{
	if (num1 > num2 && num1 > num3)
	{
		return num1;
	}
	else if (num2 > num3)
	{
		return num2;
	}
	else
	{
		return num3;
	}
}

void printMaxOfThreeNums(int max)
{
	cout << "The max of three numbers is: " << max << endl;
}

int main()
{
	int num1, num2, num3;
	readnums(num1, num2, num3);
	printMaxOfThreeNums(maxOfThreeNums(num1, num2,num3));

	return 0;
}