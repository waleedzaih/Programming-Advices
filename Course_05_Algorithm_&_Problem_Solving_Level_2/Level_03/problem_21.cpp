#include<iostream>
#include<ctime>
#include<cstdlib>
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

int readPositiveNumber(string message)
{
	int number = 0;

	do
	{
		cout << message;
		cin >> number;

	} while (number <= 0);

	return number;
}

string generateWord(enCharType charType, short length)
{
	string word;

	for (int i = 1; i <= length; i++)
	{
		word = word + getRandomCharacter(charType);
	}

	return word;
}

string generateKey()
{
	string key = "";

	key = generateWord(enCharType::capitalLetter, 4) + "-";
	key = key + generateWord(enCharType::capitalLetter, 4) + "-";
	key = key + generateWord(enCharType::capitalLetter, 4) + "-";
	key = key + generateWord(enCharType::capitalLetter, 4);

	return key;
}

void generateKeys(short numberOfKey)
{
	for (int i = 1; i <= numberOfKey; i++)
	{
		cout << "Key [" << i << "]: " << generateKey() << endl;
	}
}


int main()
{
	srand((unsigned)time(NULL));

	generateKeys(readPositiveNumber("How many key(s) do you want: "));


	return 0;
}