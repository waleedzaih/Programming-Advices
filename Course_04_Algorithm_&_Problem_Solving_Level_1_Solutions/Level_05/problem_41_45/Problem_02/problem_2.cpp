#include <iostream>
using namespace std;

struct stTaskDuration
{
    int numberOfDays;
    int numberOfHours;
    int numberOfMinutes;
    int numberOfSeconds;
};

int readNonNegativeNumber(string message)
{
    int num = 0;

    do
    {
        cout << message;
        cin >> num;
    } while (num < 0);

    return num;
}

stTaskDuration readTaskDuration()
{
    stTaskDuration taskDuration;

    taskDuration.numberOfDays = readNonNegativeNumber("Please enter number of days: ");
    taskDuration.numberOfHours = readNonNegativeNumber("Please enter number of hours: ");
    taskDuration.numberOfMinutes = readNonNegativeNumber("Please enter number of minutes: ");
    taskDuration.numberOfSeconds = readNonNegativeNumber("Please enter number of seconds: ");

    return taskDuration;
}

int taskDurationInSeconds(stTaskDuration taskDuration)
{
    int durationInSeconds = 0;

    durationInSeconds = taskDuration.numberOfDays * 24 * 60 * 60;
    durationInSeconds += taskDuration.numberOfHours * 60 * 60;
    durationInSeconds += taskDuration.numberOfMinutes * 60;
    durationInSeconds += taskDuration.numberOfSeconds;

    return durationInSeconds;
}

int main()
{
    stTaskDuration taskDuration = readTaskDuration();
    int totalSeconds = taskDurationInSeconds(taskDuration);

    cout << "\nTask Duration in seconds is: " << totalSeconds << endl;

    return 0;
}