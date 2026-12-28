#include <iostream>
using namespace std;

void readNums(int arry[100], int& length)
{
    cout << "How many numbers do you have?: 1 to 100?: ";
    cin >> length;

    for (int i = 0; i <= length - 1; i++)
    {
        cout << "Please enter number: " << i + 1 << endl;
        cin >> arry[i];
    }
    cout << "\n*********************************************\n";
}

void printData(int arry[100], int length)
{
    for (int i = 0; i <= length - 1;i++)
    {
        cout << "[ " << i + 1 << " ]: " << arry[i] << endl;
    }
}

int sumDataArray(int arry[100], int length)
{
    int sum = 0;
    for (int i = 0; i <= length - 1; i++)
    {
        sum += arry[i];
    }
    return sum;
}

float calculateAverage(int arry[100], int length)
{
    return (float)sumDataArray(arry, length) / length;
}

int main()
{

    int arry[100], length = 0;

    readNums(arry, length);

    printData(arry, length);

    int sum = sumDataArray(arry, length);

    cout << "\n*********************************************\n";
    cout << "The sum = " << sum << endl;
    cout << "The average = " << (float)sum / length << endl;

	system("pause");

    return 0;
}