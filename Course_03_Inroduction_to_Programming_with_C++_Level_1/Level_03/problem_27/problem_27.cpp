#include <iostream>
using namespace std;

int readNum()
{

    int num;
    cout << "Enter a positive number: ";
    cin >> num;

    while (num < 0)
    {
        cout << "Wrong number!\n";
        cout << "Enter a positive number: ";
        cin >> num;
    }

    return num;
}

void calculateFactorial(int num)
{
    long long factorial = 1;

    for (int i = 1; i <= num; i++)
    {
        factorial *= i;
    }

    cout << "The factorial of " << num << " is: " << factorial << endl;
}

int main()
{

    calculateFactorial(readNum());

    return 0;
}