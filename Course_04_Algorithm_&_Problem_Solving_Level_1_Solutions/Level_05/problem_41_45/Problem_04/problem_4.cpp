#include <iostream>
using namespace std;

enum enDayOfWeek
{
	sat = 1, sun = 2, mon = 3, tue = 4, wed = 5, thu = 6, fri = 7
};

int readNumberInRange(string message, int from, int to)
{
	int num = 0;
	do
	{
		cout << message;
		cin >> num;

	} while (num < from || num > to);

	return num;
}

enDayOfWeek readDayOfWeek()
{
	enDayOfWeek day;
	day = (enDayOfWeek)readNumberInRange("Please enter day of week (1-7): ", 1, 7);
	return day;
}

string getDayOfWeekName(enDayOfWeek day)
{
	switch (day)
	{
	case enDayOfWeek::sat:
		return "Saturday";
	case enDayOfWeek::sun:
		return "Sunday";
	case enDayOfWeek::mon:
		return "Monday";
	case enDayOfWeek::tue:
		return "Tuesday";
	case enDayOfWeek::wed:
		return "Wednesday";
	case enDayOfWeek::thu:
		return "Thursday";
	case enDayOfWeek::fri:
		return "Friday";
	default:
		return "Not a valid day";
	}
}

int main()
{
	string dayOfWeekName = getDayOfWeekName(readDayOfWeek());
	cout << "Day of week is: " << dayOfWeekName << endl;

	return 0;
}