#include <iostream>
using namespace std;

struct stTaskDuration
{
	int numberOfDays;
	int numberOfHours;
	int numberOfMinutes;
	int numberOfSeconds;
};

int readPositiveNumber(string message)
{
	int num = 0;

	do
	{
		cout << message;
		cin >> num;
	} while (num <= 0);

	return num;
}

stTaskDuration secondsToTaskDuration(int totalSeconds)
{
	stTaskDuration taskDuration;

	const int secondsPerDay = 24 * 60 * 60;
	const int secondsPerHour = 60 * 60;
	const int secondsPerMinute = 60;

	int remainder = 0;

	taskDuration.numberOfDays = totalSeconds / secondsPerDay;
	remainder = totalSeconds % secondsPerDay;

	taskDuration.numberOfHours = remainder / secondsPerHour;
	remainder = remainder % secondsPerHour;

	taskDuration.numberOfMinutes = remainder / secondsPerMinute;
	taskDuration.numberOfSeconds = remainder % secondsPerMinute;

	return taskDuration;
}

void printTaskDuration(stTaskDuration taskDuration)
{
	cout << "\n"
		<< taskDuration.numberOfDays << ": "
		<< taskDuration.numberOfHours << ": "
		<< taskDuration.numberOfMinutes << ": "
		<< taskDuration.numberOfSeconds << endl;
}

int main()
{
	int totalSeconds = readPositiveNumber("Please enter total seconds: ");
	stTaskDuration taskDuration = secondsToTaskDuration(totalSeconds);

	printTaskDuration(taskDuration);

	return 0;
}
