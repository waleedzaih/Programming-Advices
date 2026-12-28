#include <iostream>
using namespace std;

void calculate()
{
	int sum = 0;
	for (int i = 2; i <= 100; i+=2)
	{
		sum += i;

		cout << sum << endl;
		
	}

	cout << "\nThe sum of even numbers is: " << sum << endl;
}

int main()
{


	calculate();

	return 0;
}