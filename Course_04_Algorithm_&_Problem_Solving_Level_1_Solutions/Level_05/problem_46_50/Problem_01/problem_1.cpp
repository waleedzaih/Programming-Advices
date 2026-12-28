#include <iostream>
using namespace std;

void printLettersFromAtoZ()
{
	for (int i = 65; i <= 90; i++)
	{
		cout << char(i) << endl;
	}
}

int main()
{
	printLettersFromAtoZ();
	
	return 0;
}