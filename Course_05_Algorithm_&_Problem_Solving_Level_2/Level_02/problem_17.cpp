#include<iostream>
using namespace std;

string raedPassword()
{
	string password;

	cout << "Please enetr the password: ";
	cin >> password;

	return password;
}

bool getPassword(string orginalPassword)
{
	string word = "";
	int counter = 0;
	for (int i = 65; i <= 90; i++)// A
	{
		for (int j = 65; j <= 90; j++)// A
		{
			for (int k = 65; k <= 90; k++)// A
			{
				//cout << char(i) << char(j) << char(k) << endl;
				counter++;

				word = word + char(i);
				word = word + char(j);
				word = word + char(k);

				cout << "Trial ["<< counter <<"]" << endl;

				if (word == orginalPassword)
				{
					cout << "\nPassword is: " << word << endl;
					cout << "\nFound After " << counter << " Trial(s)" << endl;

					return true;

				}
				word = "";

			}
			//cout << endl;

		}

		//cout <<endl;
	}
}



int main()
{

	getPassword(raedPassword());

	return 0;
}