
#include <iostream>
using namespace std;

void mySumProcedure()
{
    int num1, num2;

    cout << "Please enter number 1: " << endl;
    cin >> num1;

    cout << "Please enter number 2: " << endl;
    cin >> num2;

    cout << "************************************" << endl;
    cout << num1 + num2 << endl;
}

int main()
{
    mySumProcedure();

    return 0;
}


#include <iostream>
using namespace std;

int mySumFunction()
{
    int num1, num2;

    cout << "Please enter number 1: " << endl;
    cin >> num1;

    cout << "Please enter number 2: " << endl;
    cin >> num2;

    return num1 + num2;
}

int main()
{
    cout << mySumFunction();

    return 0;
}