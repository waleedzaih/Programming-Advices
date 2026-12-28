#include <iostream>
using namespace std;

enum enOperationType { add = '+', subtract = '-', multiply = '*', devide = '/' };

float readNumber(string message)
{
	float num;
	cout << message;
	cin >> num;

	return num;
}

enOperationType readOperationType()
{
	char operationType = '+';

	cout << "Please enter a operation type ( '+', '-', '*', '/' ): ";
	cin >> operationType;

	return (enOperationType)operationType;
}

float calculator(int num1, int num2, enOperationType operationType)
{
	switch (operationType)
	{
	case enOperationType::add:
		return num1 + num2;

	case enOperationType::subtract:
		return num1 - num2;

	case enOperationType::multiply:
		return num1 * num2;

	case enOperationType::devide:
		return num1 / num2;

	default:
		cout << "The is operation { " << char(operationType) << " } is not allowed\n";
	}
}

int main()
{

	float num1 = readNumber("Pleaes enter first number: ");
	float num2 = readNumber("Pleaes enter second number: ");

	enOperationType operationType = readOperationType();

	cout << "\n The result is: " << calculator(num1, num2, operationType);

	return 0;
}