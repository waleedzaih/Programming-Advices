#include<iostream>
using namespace std;

float readNumberInRange(int from, int to)
{
    float grade;

    do
    {
        cout << "Enter your grade: ";
        cin >> grade;

    } while (grade < from || grade > to);

    return grade;
}

string getGradeLetter(float grade)
{
    if (grade >= 90)
    {
        return "A+";
    }

    else if (grade >= 80)
    {
        return "B";
    }

    else if (grade >= 70)
    {
        return "C";
    }

    else if (grade >= 60)
    {
        return "D";
    }

    else if (grade >= 50)
    {
        return "E";
    }

    else
        return "F-";
}

int main()
{
    cout << endl << "The result is: "
        << getGradeLetter(readNumberInRange(0, 100));

    return 0;
}