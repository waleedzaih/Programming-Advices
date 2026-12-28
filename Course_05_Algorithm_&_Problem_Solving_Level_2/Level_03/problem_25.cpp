#include<iostream>
using namespace std;

int randomNumber(int from, int to)
{
	int randomNum = rand() % (to - from + 1) + from;

	return randomNum;
}

void fillArrayWithRandomNumbers(int arr[100], int& arrLength)
{
	cout << "Please enter number of element: ";
	cin >> arrLength;

	for (int i = 0; i < arrLength; i++)
	{
		arr[i] = randomNumber(1, 100);
	}
}

void printArray(int arr[100], int arrLength)
{
	for (int i = 0; i < arrLength; i++)
	{
		cout << arr[i] << " ";
	}

}

int minNumberInArray(int arr[100], int arrLength)
{
	int min = 0;
	min = arr[0];
	for (int i = 0; i < arrLength; i++)
	{
		if (arr[i] < min)
		{
			min = arr[i];
		}
	}
	return min;
}

int main()
{
	srand((unsigned)time(NULL));

	int arr[100], arrLength;

	fillArrayWithRandomNumbers(arr, arrLength);

	cout << "The element(s) are/is: ";
	printArray(arr, arrLength);

	cout << "\n\nThe minimum number is array is: " << minNumberInArray(arr, arrLength) << endl;

	system("pause");

	return 0;
}