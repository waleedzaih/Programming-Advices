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
	int counter = 3;
	do
	{
		counter--;

		PinCode = readPINCode();

		if (PinCode == "12340")
		{
			return true;
		}

		else
		{
			system("color 4F");
			cout << "\nWrong PIN, you have "<< counter<<" more try\n";
		}

	} while (counter>= 1 && PinCode != "12340");

	return 0;
}

int main()
{

	if (logIn())
	{
		system("color 2F");

		cout << "Your account balanced is: " << 7500 << endl;
	}
	else
	{
		cout << "Your card blocked call the bank for help " << endl;
	}

	return 0;
}