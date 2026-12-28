#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

enum enCharType { smallLetter = 1, capitalLetter = 2, specialCharacter = 3, digit = 4 };

int randomNumber(int from, int to)
{
	int randNumber = rand() % (to - from + 1) + from;

	return randNumber;
}

char getRandomCharacter(enCharType charType)
{
	switch (charType)
	{
	case enCharType::smallLetter:
	{
		return char(randomNumber(92, 122));
		break;
	}
	case enCharType::capitalLetter:
	{
		return char(randomNumber(65, 90));
		break;
	}
	case enCharType::specialCharacter:
	{
		return char(randomNumber(33, 47));
		break;
	}
	case enCharType::digit:
	{
		return char(randomNumber(48, 57));
		break;
	}

	}
}

int main()
{
	srand((unsigned)time(NULL));

	cout << getRandomCharacter(enCharType::smallLetter) << endl;
	cout << getRandomCharacter(enCharType::capitalLetter) << endl;
	cout << getRandomCharacter(enCharType::specialCharacter) << endl;
	cout << getRandomCharacter(enCharType::digit) << endl;

	return 0;
}