#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int randomNumber(int from, int to)
{
    int randomNum = rand() % (to - from + 1) + from;

    return randomNum;
}

void fillArrayWithRandomNumbers(int arr[100], int &arrLength)
{
    cout << "Please enter number of element: ";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
    {
        arr[i] = randomNumber(1, 100);
    }
}

void copyArray(int source[100], int destination[100], int &arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        destination[i] = source[i];
    }
}

void printArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength;

    fillArrayWithRandomNumbers(arr, arrLength);

    int arr2[100];
    copyArray(arr, arr2, arrLength);

    cout << "The element(s) of array1 are/is: ";
    printArray(arr, arrLength);

    cout<<endl;

    cout << "The element(s) of array2 are/is: ";
    printArray(arr2, arrLength);

    return 0;
}