#include <iostream>
using namespace std;

enum enCountries { Yemen=1, Saudia=2, Iraq=3, Egypt=4, Oman=5,};

int main()
{
    enCountries country;

    cout << "\n************************************\n";
    cout << "Please choose number of your country: \n";
    cout << "(1) Yemen\n";
    cout << "(2) Saudia\n";
    cout << "(3) Iraq\n";
    cout << "(4) Egypt\n";
    cout << "(5) Oman\n";
    cout << "************************************\n";
    int choice;
    cout << "Your choice?: ";
	cin >> choice;
    country = (enCountries)choice;

    if (country == enCountries::Yemen)
    {
        cout << "Your country is YEMEN" << endl;
    }

    else if (country == enCountries::Saudia)
    {
        cout << "Your country is SAUDIA" << endl;
    }
    else if (country == enCountries::Iraq)
    {
        cout << "Your country is IRAQ" << endl;
    }
    else if (country == enCountries::Egypt)
    {
        cout << "Your country is EGYPT" << endl;
    }
    else if (country == enCountries::Oman)
    {
        cout << "Your country is Oman" << endl;
    }
    else
    {
        cout << "Your country is Other" << endl;
    }
    return 0;
}