#include <iostream>
using namespace std;

int readNum()
{
	int num;
	cout << "Please enter a number: ";
	cin >> num;
	return num;
}		

void calculate(int num)
{
	for (int i = 1; i <= num; i++)
	{
		if (i % 3 == 0)
		{
			continue;
		}
		else
		{
			cout << i << endl;

		}
	}
}

int main()
{
    

	calculate(readNum());

    return 0;
}