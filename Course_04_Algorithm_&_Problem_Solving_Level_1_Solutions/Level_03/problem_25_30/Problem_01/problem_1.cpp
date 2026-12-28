#include <iostream>
using namespace std;

int readnum()
{
	int num;

	cout << "Enter a number: ";
	cin >> num;

	return num;
}

void printNumFrom1ToN_UsingForLoop(int num)
{
	cout << "Renge printed with For Loop" << endl;

	for (int i = 1; i <= num; i++)
	{
		cout << i << endl;
	}
}

void printNumFrom1ToN_UsingWhileLoop(int num)
{
	int counter = 0;
	cout << "Renge printed with While Loop" << endl;

	while (counter < num)
	{
		counter++;
		cout << counter << endl;
	}
}

void printNumFrom1ToN_UsingDoWhileLoop(int num)
{
	int counter = 0;
	cout << "Renge printed with Do While Loop" << endl;

	do
	{
		counter++;
		cout << counter << endl;

	} while (counter<num);
}

int main()
{
	int num = readnum();

	printNumFrom1ToN_UsingForLoop(num);

	printNumFrom1ToN_UsingWhileLoop(num);

	printNumFrom1ToN_UsingDoWhileLoop(num);


    return 0;
}