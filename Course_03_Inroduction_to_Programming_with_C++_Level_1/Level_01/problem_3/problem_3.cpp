
#include <iostream>
using namespace std;

struct stCardInfo
{
    string name;
    int age;
    string country;
    string city;
};

void displayCardInfo()
{
    stCardInfo cardInfo;

    cardInfo.name = "Mohammed Abu-Hadhoud";
    cardInfo.age = 44;
    cardInfo.city = "Amman";
    cardInfo.country = "Jordan";

    cout << "**************************" << endl;
    cout << "Name: " << cardInfo.name << endl;
    cout << "Age: " << cardInfo.age << endl;
    cout << "City: " << cardInfo.city << endl;
    cout << "Country: " << cardInfo.country << endl;
    cout << "**************************" << endl;
}

int main()
{
    displayCardInfo();
    return 0;
}
