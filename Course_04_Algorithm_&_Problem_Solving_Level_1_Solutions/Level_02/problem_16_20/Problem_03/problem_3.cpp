#include<iostream>
#include<cmath>

using namespace std;

int readNums()
{
	int R;
	cout << "Please enter vaue of R: ";
	cin >> R;
	return R;


}

float calaTraingleArea(float R)
{
	const float PI = 3.14159;
	float area = PI * pow(R, 2);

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