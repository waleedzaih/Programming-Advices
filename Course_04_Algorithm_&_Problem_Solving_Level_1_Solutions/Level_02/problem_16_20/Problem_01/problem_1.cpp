#include<iostream>
#include<cmath>

using namespace std;

void readNums(float& A, float& B)
{
	cout << "Please enter rectangle side A: ";
	cin >> A;

	cout << "Please enter rectangle side B: ";
	cin >> B;
}

float calcArea(float& A, float& B)
{
	float area = (A * sqrt(pow(A, 2) - pow(B, 2)));

	return area;
}

void printArea(float area)
{
	cout << "The total area is: " << area << endl;
}

int main()
{
	float A, B;

	readNums(A, B);

	cout << "\n";

	printArea(calcArea(A, B));


	return 0;
}