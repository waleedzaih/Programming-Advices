#include <iostream>
#include <string>
using namespace std;

enum enOddOrEven { odd = 1, even =2 };

int readNum()
{
    int num;
    cout << "Please a number: ";
    cin >> num;
    return num;
}

enOddOrEven checkNumType(int num)
{
    

    if (num % 2 == 0)
    {
        return enOddOrEven::even;
    }
    else
    {
        return enOddOrEven::odd;
    }

}

void printNum(enOddOrEven numType)
{
    if (numType == enOddOrEven::even)
    {
        cout << "The number is Even\n";
    }
    else
    {
        cout << "The number is Odd\n";

    }
}

int main()
{
    printNum(checkNumType(readNum()));

    return 0;
}