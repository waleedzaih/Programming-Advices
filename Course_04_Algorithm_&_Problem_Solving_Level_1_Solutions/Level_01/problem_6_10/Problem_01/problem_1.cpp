#include <iostream>
#include <string>
using namespace std;

struct stPartOfName
{
    string firstName;
    string LastName;
};

stPartOfName readPartOfName()
{
    stPartOfName partOfName;

    cout << "PLease enter first name: ";
    getline(cin, partOfName.firstName);

    cout << "PLease enter last name: ";
    getline(cin, partOfName.LastName);

    return partOfName;
}

string concatenateFullName(stPartOfName partOfName)
{
    return partOfName.firstName + " " + partOfName.LastName;
}

void printFullName(string fullName)
{
    cout << "Full name is: " << fullName << endl;
}

int main()
{
    printFullName(concatenateFullName(readPartOfName()));

    return 0;
}