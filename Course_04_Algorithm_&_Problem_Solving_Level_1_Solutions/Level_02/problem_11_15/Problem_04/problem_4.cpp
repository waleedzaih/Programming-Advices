#include <iostream>
using namespace std;

void readNums(int& num1, int& num2)
{
    cout << "Please enter a first number: ";
    cin >> num1;

    cout << "Please enter a second number: ";
    cin >> num2;
}

void swapNums(int& num1, int& num2)
{
    int temp;

    temp = num1;

    num1 = num2;

    num2 = temp;
}

void printNum(int num1, int num2)
{
    cout << "After swapping " << num1 << " " << num2;
}

int main()
{
    int num1, num2;

    readNums(num1, num2);

    cout << "Before swapping " << num1 << " " << num2 << "\n\n";

    swapNums(num1, num2);

    printNum(num1, num2);

    return 0;
}