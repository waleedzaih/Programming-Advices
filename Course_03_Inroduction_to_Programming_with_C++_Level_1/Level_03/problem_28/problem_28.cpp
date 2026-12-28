#include <iostream>
using namespace std;

int readAgeInRangeUsingWhile(int from, int to)
{
    int age;
    cout << "Please enter an age between " << from << " and " << to << ": ";
    cin >> age;

    while (age < from || age > to)
    {
        cout << "Invalid age\n";
        cout << "Please enter an age between " << from << " and " << to << " :";
        cin >> age;
    }

    return age;
}
int readAgeInRangeUsingDoWhile(int from, int to)
{
    int age;

    do
    {
        cout << "Please enter an age between " << from << " and " << to << " :";
        cin >> age;
    } while (age < from || age > to);

    return age;
}

int main()
{
    //int age_1 = readAgeInRangeUsingWhile(1, 10);
    int age_2 = readAgeInRangeUsingDoWhile(18, 45);

    //cout << "The age is: " << age_1 << endl;
    cout << "The age is: " << age_2 << endl;

    return 0;
}