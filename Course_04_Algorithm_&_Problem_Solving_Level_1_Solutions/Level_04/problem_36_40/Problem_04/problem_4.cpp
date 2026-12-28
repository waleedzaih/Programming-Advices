#include<iostream>
using namespace std;

int readPositiveNumber(string message)
{
	int num = 0;

	do
	{
		cout << message;
		cin >> num;

	} while (num < 0);

	return num;
}

float calculateRemainder(float totalBill, float totalCashPaid)
{
	return (totalCashPaid - totalBill);
}

int main()
{

	float totalBill = readPositiveNumber("Please enter the total bill: ");

	float totalCashPaid = readPositiveNumber("Please enter the total cash paid: ");

	cout << "\n\n";

	cout << "The total bill is: " << totalBill << endl;

	cout << "The total cash paid is: " << totalCashPaid << endl;

	cout << "\n***********************************\n";

	cout << "The remainder is: " << calculateRemainder(totalBill, totalCashPaid);

	system("pause");


	return 0;
}