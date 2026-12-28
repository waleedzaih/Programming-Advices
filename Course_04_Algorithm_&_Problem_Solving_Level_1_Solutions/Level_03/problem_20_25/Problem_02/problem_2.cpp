#include <iostream>
using namespace std;

int readAge()
{
    int age;

    cout << "Please enter your age: ";
    cin >> age;

    return age;
}

bool validateNumberInRange(int usreAge, int from, int to)
{
    return (usreAge >= from && usreAge <= to);
}

void printResult(int age)
{
    while (!validateNumberInRange(age, 18, 45))
    {
        cout << age << " is invalid age\n";

        cout << "Please enter your age: ";
        cin >> age;

    }

    cout << age << " is valid age\n";

}

int main()
{
    printResult(readAge());

    return 0;
}