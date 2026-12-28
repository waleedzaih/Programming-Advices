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

float TotalMonths(float loanAmount, float monthlyInstallment)
{
	return (float)loanAmount / monthlyInstallment;
}
int main()
{

	float loanAmount = readPsitiveNumber("Please enter loan amount: ");

	float monthlyInstallment = readPsitiveNumber("Please enter monthly Installment: ");

	cout << "\nTotal months to pay: " << TotalMonths(loanAmount, monthlyInstallment) << endl;




	return 0;
}