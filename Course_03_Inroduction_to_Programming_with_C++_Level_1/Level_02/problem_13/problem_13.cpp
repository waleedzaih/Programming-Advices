#include <iostream>
using namespace std;

enum weekDays 
{ Sun =1, Mon=2, Tus=3, Win=4, Thr=5, Fri=6, Sat=7};

void showMenu()
{
    cout << "\n************************************\n";
    cout << "           Week Days                      ";
    cout << "\n************************************\n";
    cout << "(1) Sunday\n";
    cout << "(2) Monday\n";
    cout << "(3) Tuseday\n";
    cout << "(4) Winsday\n";
    cout << "(5) Thursday\n";
    cout << "(6) Friday\n";
    cout << "(7) Saturday\n";
    cout << "************************************\n";
    cout << "Please enter number of the day: \n";
}

weekDays readnumOfDays()
{
    weekDays day;

    int numOfDay;

    cin >> numOfDay;

    return(weekDays)numOfDay;

}

string getWeekNumDay(weekDays numOfDay)
{
    switch (numOfDay)
    {
    case weekDays::Sun:
    {
        return"Today is Sunday";
        break;
    }
    case weekDays::Mon:
    {
        return "Today is Monday";
        break;
    }
    case weekDays::Tus:
    {
        return "Today is Tuseday";
        break;
    }
    case weekDays::Win:
    {
        return "Today is Widnseday";
        break;
    }
    case weekDays::Thr:
    {
        return"Today is Thursday";
        break;
    }
    case weekDays::Fri:
    {
        return"Today is Friday";
        break;
    }
    case weekDays::Sat:
    {
        return "Today is Saturday";
        break;
    }


    default:
        return ( "Not number of day!\n");
    
    }

}

int main()
{
    showMenu();

    cout << getWeekNumDay(readnumOfDays());


    return 0;
}