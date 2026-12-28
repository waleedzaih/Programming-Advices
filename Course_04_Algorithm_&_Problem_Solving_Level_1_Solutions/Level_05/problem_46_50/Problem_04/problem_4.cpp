#include <iostream>
using namespace std;

string readPINCode()
{
	string password;
	cout << "Please enter ATM PIN: ";
	cin >> password;

	return password;
}

bool logIn()
{
	string PinCode;
	do
	{

		PinCode = readPINCode();

	if (PinCode == "12340")
	{
		return true;
	}

	else
	{
		cout << "\nWrong Code\n";
		system("color 4F");
	}

	} while (PinCode != "12340");
}

int main()
{

	if (logIn())
	{
		system("color 2F");

		cout << "Your account balanced is: " << 7500 << endl;
	}

	return 0;
}