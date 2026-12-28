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
    for (int i = 1; i <= 12; i++)
    {
    cout << i << " X " << num << " = " << i * num << endl;
    }


}

int main()
{
    calculate(readNum());

    

    return 0;
}