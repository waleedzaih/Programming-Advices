#include <iostream>
using namespace std;

int main()
{
    float grade[3];

    cout << "Enter grade 1: ";
    cin >> grade[0];

    cout << "Enter grade 2: ";
    cin >> grade[1];

    cout << "Enter grade 3: ";
    cin >> grade[2];


    float average = (grade[0] + grade[1] + grade[2]) / 3.0;

    cout << "****************************************" << endl;

    cout << "The average is: " << average << endl;

    return 0;
}