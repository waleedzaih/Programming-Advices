#include <iostream>
using namespace std;

int main()
{

    int num = 0;

    cout << "Please enter a posative number or zero: ";
    cin >> num;

    while (num < 0)
    {
        cout << "Wong number!\n";
        cout << "Please enter a posative number: ";
        cin >> num;

    }

    cout << "\nThe number you entered is: " << num << endl;


    return 0;
}