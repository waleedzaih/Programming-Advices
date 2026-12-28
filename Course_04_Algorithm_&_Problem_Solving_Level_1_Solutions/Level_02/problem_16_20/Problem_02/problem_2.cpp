#include<iostream>
#include<cmath>

using namespace std;

void readNums(float& A, float& H)
{
	cout << "Please enter rectangle side A: ";
	cin >> A;

	cout << "Please enter rectangle side H: ";
	cin >> H;
}

float calaTraingleArea(float& A, float& H)
{
	float area = (A/2)*H;

	return area;
}

void printArea(float area)
{
	cout << "The total area is: " << area << endl;
}

int main()
{
	float A, H;

	readNums(A, H);

	cout << "\n";

	printArea(calaTraingleArea(A, H));


	return 0;
}