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

void printCalculateSumOf3Nums(int total)
{
	cout << "The sum of the three numbers is: " << total << endl;
}

int main()
{
	int num1, num2, num3;

	readnums(num1, num2, num3);

	printCalculateSumOf3Nums(calculateSumOf3Nums(num1, num2, num3));


	return 0;
}