#include <iostream>
using namespace std;

void calculate()
{
	
	for (int i = 1; i <= 50; i++)
	{
		if (i % 3 == 0 && i % 5 == 0)
		{
			cout << "FizzBuzz" << endl;
		}
		else if (i % 3 == 0)
		{
			cout << "Fizz" << endl;
		}
		else if (i % 5 == 0)
		{
			cout << "Buzz" << endl;
		}
		else
		{

		cout << i << endl;
		}

	}
}

int main()
{
	calculate();

	return 0;
}