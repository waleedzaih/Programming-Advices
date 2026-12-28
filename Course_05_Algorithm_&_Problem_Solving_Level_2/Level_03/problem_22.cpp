#include <iostream>
using namespace std;

int readPositiveNumber(string message)
{
	int number;
	do
	{
		cout << message;
		cin >> number;

	} while (number <= 0);
	return number;
}

void readArray(int arr[100], int& arrLength)
{
	cout << "Please enter number of elements: ";
	cin >> arrLength;

	cout << "Please enter arry elements: ";
	for (int i = 0; i < arrLength; i++)
	{
		cout << "Element [" << i + 1 << "]: ";
		cin >> arr[i];
	}
	cout << endl;

}

void printArray(int arr[100], int arrLength)
{
	for (int i = 0; i < arrLength; i++)
	{
		cout << arr[i] << " ";

		cout << endl;
	}
}

int timesRepeated(int number, int arr[100], int arrLength)
{
	int count = 0;
	for (int i = 0; i < arrLength; i++)
	{
		if (number == arr[i])
		{
			count++;
		}
	}

	return count;
}

int main()
{
	int arr[100], arrLength, numberToCheck;
	readArray(arr, arrLength);

	numberToCheck = readPositiveNumber("Please enter the number you want to check: ");

	cout << "\nOriginal array elements: " << endl;
	printArray(arr, arrLength);

	cout << "Number: [ " << numberToCheck << " ] is repeated " << timesRepeated(numberToCheck, arr, arrLength) << " time(s)\n";

	return 0;
}