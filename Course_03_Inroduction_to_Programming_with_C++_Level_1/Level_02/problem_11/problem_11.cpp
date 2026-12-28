#include <iostream>
using namespace std;

enum enColor
{
    red = 1,
    green = 2,
    blue = 3,
    yellow = 4
};

int main()
{
    enColor color;
    cout << "\n************************************\n";
    cout << "Please choose number of your color: \n";
    cout << "(1) Red\n";
    cout << "(2) Green\n";
    cout << "(3) Blue\n";
    cout << "(4) Yellow\n";
    cout << "************************************\n";
    int choice;
    cout << "Your choice?: ";

    cin >> choice;

    color = (enColor)choice;

    if (color == enColor::red)
    {
        system("color 4F");
    }
    else if (color == enColor::blue)
    {
        system("color 1F");
    }
    else if (color == enColor::green)
    {
        system("color 2F");
    }
    else if (color == enColor::yellow)
    {
        system("color 6F");
    }
    else
    {
        cout << "Invalid color choice!" << endl;
    }

    return 0;
}