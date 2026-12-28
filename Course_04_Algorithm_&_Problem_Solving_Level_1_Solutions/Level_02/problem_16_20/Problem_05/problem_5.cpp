#include<iostream>
#include<cmath>

using namespace std;

int readNums()
{
	int A;
	cout << "Please enter vaue of A: ";
	cin >> A;
	return A;


}

float calaTraingleArea(float A)
{
	const float PI = 3.14159;
	float area = (PI * pow(A, 2)) / 4;

	return area;
}

void printArea(float area)
{
	cout << "Cercle Area Is: " << area << endl;
}

int main()
{

	cout << "\n";

	printArea(calaTraingleArea(readNums()));


	return 0;
}