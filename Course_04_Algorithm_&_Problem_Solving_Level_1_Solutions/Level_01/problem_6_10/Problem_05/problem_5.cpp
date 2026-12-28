#include<iostream>
using namespace std;

void readnums(int& num1, int& num2, int& num3)
{

	cout << "Enter number 1: ";
	cin >> num1;

	cout << "Enter number 2: ";
	cin >> num2;

	cout << "Enter number 3: ";
	cin >> num3;

}

int calculateSumOf3Nums(int num1, int num2, int num3)
{
	return (num1 + num2 + num3);
}

float calculateAverage(int num1, int num2, int num3)
{
	return float(calculateSumOf3Nums(num1, num2, num3)) / 3;
}

void printCalculateSumOf3Nums(int average)
{
	cout << "The average of the three marks is: " << average << endl;
}

int main()
{
	int num1, num2, num3;

	readnums(num1, num2, num3);

	printCalculateSumOf3Nums(calculateAverage(num1, num2, num3));


	return 0;
}