#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int randomNumber(int from, int to)// from = 1, to = 5
{
	int ranNumber = rand() % (to - from + 1) + from;

	return ranNumber;
}

int main()
{
	srand((unsigned)time(NULL));


	cout << randomNumber (1,5)<< endl;
	cout << randomNumber (1,5)<< endl;
	cout << randomNumber (1,5)<< endl;

	return 0;
}