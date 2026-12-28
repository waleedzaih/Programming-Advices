#include <iostream>
using namespace std;

int readAgeInRange(int from, int to)
{
    int age;
    cout << "Please enter an age between "<<from<<" and "<<to<<": ";
    cin >> age;

    while (age < from || age > to)
    {
        cout << "Invalid age\n";
        cout << "Please enter an age between " << from << " and " << to << " :";
        cin >> age;
    }

    return age;
}

int main()
{
    int age = readAgeInRange(18, 45);

    cout << "The age is: " << age << endl;

    return 0;
}