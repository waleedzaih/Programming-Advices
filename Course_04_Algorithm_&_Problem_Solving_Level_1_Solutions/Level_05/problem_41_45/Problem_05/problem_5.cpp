#include <iostream>
using namespace std;

enum enMonth
{
    January = 1,
    February = 2,
    March = 3,
    April = 4,
    May = 5,
    June = 6,
    July = 7,
    August = 8,
    September = 9,
    October = 10,
    November = 11,
    December = 12
};

int readNumberInRange(string message, int from, int to)//readNumberInRange() = 22
{
    int number = 0;

    do
    {
        cout << message;// please enter a number between 20 and 45:
        cin >> number;// 22
    } while (number < from || number > to);

    return number;//22
}

enMonth readMonth()// March = 3
{
    int monthNumber = readNumberInRange("Please enter a month [1 to 12]: ", 1, 12);//3
    return (enMonth)monthNumber;
}

string getMonthName(enMonth month)
{
    switch (month)
    {
    case enMonth::January:
        return "January";
    case enMonth::February:
        return "February";
    case enMonth::March:
        return "March";
    case enMonth::April:
        return "April";
    case enMonth::May:
        return "May";
    case enMonth::June:
        return "June";
    case enMonth::July:
        return "July";
    case enMonth::August:
        return "August";
    case enMonth::September:
        return "September";
    case enMonth::October:
        return "October";
    case enMonth::November:
        return "November";
    case enMonth::December:
        return "December";
    default:
        return "Invalid Month";
    }
}

int main()
{
    enMonth month = readMonth();
    cout << "\nMonth is: " << getMonthName(month) << endl;


    return 0;
}