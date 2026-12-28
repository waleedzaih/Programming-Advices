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

int maxNumberInArray(int arr[100], int arrLength)
{
	int max = 0;

	for (int i = 0; i < arrLength; i++)
	{
		if (arr[i] > max)
		{
			max = arr[i];
		}
	}
	return max;
}

int main()
{
	srand((unsigned)time(NULL));

	int arr[100], arrLength;

	fillArrayWithRandomNumbers(arr, arrLength);

	cout << "The element(s) are/is: ";
	printArray(arr, arrLength);

	cout << "\n\nThe maximum number is array is: " << maxNumberInArray(arr, arrLength) << endl;

	system("pause");

	return 0;
}