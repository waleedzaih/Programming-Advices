#include<iostream>
#include<cstdlib>
#include<ctime>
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

int sumOfRandomArrayElements(int arr[100], int arrLength)
{
	int sum = 0;
	for (int i = 0; i < arrLength;i++)
	{
		sum += arr[i];

	}
	return sum;
}

float arrayAverage(int arr[100], int arrLength)
{
	return (float)sumOfRandomArrayElements(arr,arrLength) / arrLength;
}

int main()
{
	srand((unsigned)time(NULL));

	int arr[100], arrLength;

	fillArrayWithRandomNumbers(arr, arrLength);

	cout << "The element(s) are/is: ";
	printArray(arr, arrLength);

	cout << "\n\nThe sum of all elements is: " << sumOfRandomArrayElements(arr, arrLength) << endl;
	
	cout << "\n\nThe average of array elements is: " << arrayAverage(arr, arrLength) << endl;
	return 0;
}