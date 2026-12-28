#include <iostream>
using namespace std;

enum enOddOrEven { odd = 1, even = 2 };

int readNums()
{
    int nums;

    cout << "Please enter a number: ";
    cin >> nums;

    return nums;
}

enOddOrEven checkOddOrEven(int num)
{
    if (num % 2 == 0)
        return enOddOrEven::even;
    else
        return enOddOrEven::odd;
}

int sumNumsOdd(int num)
{
    int sum = 0;

    for (int i = 1; i <= num; i++)
    {
        if (checkOddOrEven(i) == enOddOrEven::even)
        {
            sum += i;
        }
    }

    return sum;
}

int main()
{
    int num = readNums();

    cout << "Sum of even numbers = " << sumNumsOdd(num);

    return 0;
}