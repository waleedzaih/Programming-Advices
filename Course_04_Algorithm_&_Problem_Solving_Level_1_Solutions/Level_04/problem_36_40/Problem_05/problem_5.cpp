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

float totalBillAfterServesFeeAndSalesTax(float totalBill)
{
	totalBill = totalBill * 1.1;
	totalBill = totalBill * 1.16;

	return totalBill;
}

int main()
{

	float totalBill = readPositiveNumber("Please enter the total bill: ");

	cout << "\n\n";

	cout << "The total bill is: " << totalBill << endl;

	cout << "The total bill after serves fee and sales tax = " << totalBillAfterServesFeeAndSalesTax(totalBill);

	system("pause");


	return 0;
}