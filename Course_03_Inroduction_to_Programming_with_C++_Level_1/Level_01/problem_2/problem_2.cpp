
#include <iostream>
#include <string>
using namespace std;

enum enStatus
{
    married,
    single
};

enum enFavoriteColor
{
    red,
    green,
    yellow
};

struct stInfo
{
    string phone;
    string email;
};

struct stAddress
{
    string street;
    string PoBOX;
    stInfo information;
};

struct userInfo
{
    string name;
    string city;
    string country;
    short age;
    float monthlySalary;
    float yearlySalary;
    char gender;
    bool isMarried;
    stAddress Address;
    enFavoriteColor favoriteColor;
    enStatus status;
};

int main()
{
    userInfo user;

    // Assignment to struct variable
    user.name = "Waleed Zaih";
    user.age = 20;
    user.city = "Sana'a";
    user.country = "Yemen";
    user.gender = 'M';

    user.status = enStatus::married;
    user.isMarried = (user.status == enStatus::married);

    user.monthlySalary = 10000;
    user.yearlySalary = user.monthlySalary * 12;

    user.Address.street = "Moon";
    user.Address.PoBOX = "123";
    user.Address.information.phone = "848r84849";
    user.Address.information.email = "alwaleedzeeh1@gmail.com";

    user.favoriteColor = enFavoriteColor::red;

    // Print the information
    cout << user.name << endl;
    cout << user.age << endl;
    cout << user.city << endl;
    cout << user.country << endl;
    cout << user.monthlySalary << endl;
    cout << user.yearlySalary << endl;
    cout << user.gender << endl;
    cout << user.isMarried << endl;
    cout << user.Address.PoBOX << endl;
    cout << user.Address.street << endl;
    cout << user.Address.information.email << endl;
    cout << user.Address.information.phone << endl;
    cout << user.favoriteColor << endl;

    return 0;
}
