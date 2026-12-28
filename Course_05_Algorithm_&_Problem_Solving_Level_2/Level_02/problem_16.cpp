#include<iostream>
#include<string>
using namespace std;

void printLetterFromAAAtoZZZ()
{
	string word = "";
	for (int i = 65; i <= 90; i++)// A
	{
		for (int j = 65; j <= 90; j++)// A
		{
			for (int k = 65; k <= 90; k++)// A
			{
				//cout << char(i) << char(j) << char(k) << endl;

				word = word + char(i);
				word = word + char(j);
				word = word + char(k);

				cout << word << endl;

				word = "";
			}
			//cout << endl;

		}

		//cout <<endl;
	}
}

int main()
{
	printLetterFromAAAtoZZZ();


	return 0;
}