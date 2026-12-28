#include<iostream>
#include<string>
using namespace std;

int readNumber(string message)
{
	int num;

	cout << message;
	cin >> num;

	return num;
}

int sumNumnbers()
{
	int sum = 0, num = 0, counter = 1;
	do
	{
		num = readNumber("Please enter a number "+ to_string(counter)+": ");

		if (num == -99)
		{
			break;
		}
		
		sum += num;

		counter++;

	} while (num != -99);

	return sum;

}

int main()
{
	int sum = sumNumnbers();

	cout << "The result is: " << sum << endl;

	return 0;
}