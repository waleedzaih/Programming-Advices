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
    int factorial=1;

    for (int i = 1; i <= num; i++)
    {
        factorial *= i;

    }
        cout << factorial << endl;


}

int main()
{
    calculate(readNum());



    return 0;
}