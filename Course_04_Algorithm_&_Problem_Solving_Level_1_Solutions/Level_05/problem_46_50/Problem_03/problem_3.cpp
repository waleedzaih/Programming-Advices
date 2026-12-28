#include <iostream>
using namespace std;

float readPsitiveNumber(string message)
{
	float number = 0;

	do
	{

		cout << message;
		cin >> number;

	} while (number <= 0);

	return number;
}

float TotalMonths(float loanAmount, float howManyMonths)
{
	return (float)loanAmount / howManyMonths;
}
int main()
{

	float loanAmount = readPsitiveNumber("Please enter loan amount: ");

	float howManyMonths = readPsitiveNumber("Please enter how many months: ");

	cout << "\nMonthly installment: " << TotalMonths(loanAmount, howManyMonths) << endl;




	return 0;
}