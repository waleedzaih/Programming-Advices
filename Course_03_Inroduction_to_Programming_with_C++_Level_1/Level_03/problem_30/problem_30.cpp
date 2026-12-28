#include <iostream>
using namespace std;

int main()
{
	int sum = 0;
	int num = 0;

	for (int i = 1;i <= 5;i++)
	{
		cout << "Please enter a number: ";
		cin >> num;

		if (num > 50)
		{
			cout << "The number {"<<num<< "} is grater than 50 and won't be calculated!\n";
			continue;
		}

		sum += num;
	}

	cout << "The sum is: " << sum << endl;
    return 0;
}