#include <iostream>
using namespace std;

int readnumber()
{
    int num;

    cout << "Please enter a number: ";
    cin >> num;

    return num;
}

void powerOf_1_2_3(int number)
{
    int num2 = number * number;
    int num3 = number * number * number;
    int num4 = number * number * number * number;

    cout << "The power of 2 is: " << num2 << endl;
    cout << "The power of 3 is: " << num3 << endl;
    cout << "The power of 4 is: " << num4 << endl;



}

int main()
{
    powerOf_1_2_3(readnumber());

    return 0;
}