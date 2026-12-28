#include<iostream>
#include<cmath>

using namespace std;

int readNums()
{
	int D;
	cout << "Please enter vaue of D: ";
	cin >> D;
	return D;


}

float calaTraingleArea(float D)
{
	const float PI = 3.14159;
	float area = (PI * pow(D, 2))/4;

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