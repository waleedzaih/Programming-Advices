#include<iostream>
#include<string>
using namespace std;

int readNum()
{
	int num;
	cout << "Enter a number: ";
	cin >> num;
	return num;
}

float calculateHalfNum(int num)
{
	return (float)num / 2;
}

void printHalfNum(int num)
{
	string HalfOfnum = "Half of " + to_string(num) + " is: " + to_string(calculateHalfNum(num)) ;

	cout << endl << HalfOfnum << endl;
}

int main()
{
	printHalfNum(readNum());
	return 0;
}