#include <iostream>
using namespace std;
//Break statement is used to terminate the loop when the value is found in the array.
int main()
{

    int list[10] = { 10, 20, 44, 55, 33, 22, 99, 88, 99, 100 };
    int searchValue = 22;
    for (int i = 0; i < 10; i++)
    {
		cout << list[i] << endl;
        if (list[i] == searchValue)
        {
            cout << list[i] << " Found at index " << i << endl;
            break;
        }
    }

    return 0;
}