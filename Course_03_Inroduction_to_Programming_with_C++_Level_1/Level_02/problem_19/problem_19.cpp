#include <iostream>
using namespace std;

int readNum()
{
    int num;
    cout << "Please enter a number: ";
    cin >> num;
    return num;
}

void calculate(int num)
{
    int sum = 0;
    for (int i = 1;i <= num;i++)
    {
        sum += i;
    }
    cout << sum << endl;
}

int main()
{
    calculate(readNum());

    return 0;
}