#include <iostream>
using namespace std;

void readGrades(float grade[3])
{

    cout << "Enter grade 1: ";
    cin >> grade[0];

    cout << "Enter grade 2: ";
    cin >> grade[1];

    cout << "Enter grade 3: ";
    cin >> grade[2];


}

float calculationGrades(float grade[3])
{
    float average;

    return ( average = (grade[0] + grade[1] + grade[2]) / 3.0);

}

int main()
{
	float grade[3];

    readGrades(grade);

    cout << "****************************************" << endl;

    cout << "The average is: " << calculationGrades(grade) << endl;
    return 0;
}