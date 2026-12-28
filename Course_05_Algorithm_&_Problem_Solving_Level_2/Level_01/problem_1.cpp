#include <iostream>
using namespace std;

void printTableHeader()
{
	cout << "\t\t\t\t\tMultiplication Table From 1 To 12\n" << endl;
	cout << "\t";
	for (int i = 1; i <= 12; i++)
	{
		cout << i << "\t";
	}

	cout << "\n---------------------------------------------------------------------------------------------------\n";

}

string columSeparator(int index)
{
	if (index < 10)
	{
		return "  |";
	}

	else
	{
		return " |";

	}
}

void printMultiplicationTable()
{

	printTableHeader();

	for (int i = 1; i <= 12; i++)
	{
		cout << "  " << i << columSeparator(i) << "\t";

		for (int j = 1; j <= 12; j++)
		{
			cout << i * j << " \t";
		}
		cout << "\n";
	}

}
int main()
{
	printMultiplicationTable();

	return 0;
}