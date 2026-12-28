#include<iostream>
using namespace std;

struct stBiggyBankContent
{
	int pennies, nickels, dimes, quarters, dollars;
		
};

stBiggyBankContent readbiggyBankContent()
{
	stBiggyBankContent biggyBankContent;

	cout << "Please enter the pennies: ";
	cin >> biggyBankContent.pennies;

	cout << "Please enter the nickels: ";
	cin >> biggyBankContent.nickels;

	cout << "Please enter the dimes: ";
	cin >> biggyBankContent.dimes;

	cout << "Please enter the quarters: ";
	cin >> biggyBankContent.quarters;

	cout << "Please enter the dollars: ";
	cin >> biggyBankContent.dollars;

	return biggyBankContent;


}

int calculateTotalPennies(stBiggyBankContent BiggyBanckContent)
{
	int totalPennies = 0;

	totalPennies = BiggyBanckContent.pennies * 1 + BiggyBanckContent.
		nickels * 5 + BiggyBanckContent.dimes * 10 + BiggyBanckContent.quarters * 25 + BiggyBanckContent.dollars;

	return totalPennies;
}

int main()
{
	int totalPennies = calculateTotalPennies(readbiggyBankContent());

	cout << "\nThe total pennies is: " << totalPennies << endl;
	cout << "\nThe total dollar is: " << (float)totalPennies/100 << endl;
	
	return 0;
}