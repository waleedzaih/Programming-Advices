#include <iostream>
using namespace std;

int readNumber()
{
    int num;

    cout << "Please enter a number: ";
    cin >> num;

    return num;
}

int readPower()
{
    int power;

    cout << "Please enter a power: ";
    cin >> power;

    return power;
}

int powerOfNumber(int number, int power)
{
    if (power == 0)
    {
        return 1;
    }
    else
    {
        int p = 1;

        for (int i = 1; i <= power; i++)
        {
            p *= number;
        }

        return p;
    }
}

int main()
{
    int number = readNumber();
    int power = readPower();

    cout << "Power " << number << " of " << power
        << " is: " << powerOfNumber(number, power) << endl;

    return 0;
}