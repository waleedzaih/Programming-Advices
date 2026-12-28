#include<iostream>
using namespace std;

void readNums(float &length, float &width)
{
	cout << "Please enter the length: ";
	cin >> length;

	cout << "Please enter the width: ";
	cin >> width;
}

float calcArea(float& length, float& width)
{
	float area;

	return (area = length * width);
}

void printArea(float area)
{
	cout << "The total area is: " << area << endl;
}

int main()
{
	float length, width;

	readNums(length, width);

	cout << "\n";

	printArea(calcArea(length, width));
	

	return 0;
}