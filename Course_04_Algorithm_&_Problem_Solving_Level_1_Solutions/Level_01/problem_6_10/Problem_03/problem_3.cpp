#include<iostream>
using namespace std;

enum enMark { pass = 1, fail = 2 };

int readMark()
{
	int mark;
	cout << "Enter your Mark: ";
	cin >> mark;

	return mark;
}

enMark checkMark(int num)
{
	if (num >= 50)
		return enMark::pass;
	else
		return enMark::fail;
}

void printMark(int num)
{
	if (checkMark(num) == enMark::pass)
	{
		cout << "Congratulation, You are pass!\n";
	}
	else
	{
		cout << "Sorry, You are fail!\n";
	}
}

int main()
{
	printMark(readMark());


	return 0;
}