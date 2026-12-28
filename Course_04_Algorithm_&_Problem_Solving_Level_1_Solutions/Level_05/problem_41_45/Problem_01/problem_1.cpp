#include <iostream>
using namespace std;

float readPositiveNumber(string message)
{
    float num = 0;

    do
    {
        cout << message;
        cin >> num;
    } while (num <= 0);

    return num;
}

float hoursToDays(float numberOfHours)
{
    return numberOfHours / 24.0f;
}

float hoursToWeeks(float numberOfHours)
{
    return numberOfHours / (24.0f * 7.0f);
}

float daysToWeeks(float numberOfDays)
{
    return numberOfDays / 7.0f;
}

int main()
{
    float numberOfHours = readPositiveNumber("Please enter number of hours: ");
    float numberOfDays = hoursToDays(numberOfHours);
    float numberOfWeeks = daysToWeeks(numberOfDays);

    cout << "\n";
    cout << "The total hours is: " << numberOfHours << endl;
    cout << "The total days is: " << numberOfDays << endl;
    cout << "The total weeks is: " << numberOfWeeks << endl;

    return 0;
}