#include<iostream>
using namespace std;

int readTotalSales()
{

	int totalSales;

	cout << "Please enter your total sales: ";
	cin >> totalSales;

	return totalSales;
}

float getCommitionPrecentage(float totalSales)
{
	if (totalSales >= 1000000)
	{
		return 0.01;
	}

	else if (totalSales >= 500000)
	{
		return 0.02;
	}

	else if (totalSales >= 100000)
	{
		return 0.03;
	}
	else if (totalSales >= 50000)
	{
		return 0.5;
	}
	else
		return 0.00;
}

float calculateTotalCommition(float totalSales)
{
	return getCommitionPrecentage(totalSales) * totalSales;
}

int main()
{
	float totalSales = readTotalSales();

	cout<<"\nThe Commition precentage is: " << getCommitionPrecentage(totalSales) << endl;
	cout<<"The total commition is: " << calculateTotalCommition(totalSales) << endl;

	return 0;
}