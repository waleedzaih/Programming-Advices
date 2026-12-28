#include <iostream>
using namespace std;

int main()
{
    //For Loop VS While Loop , The diffrent


    cout << "For loop\n";

    for (int i = 1;i <= 5;i++)
    {
        cout << i << endl;
    }

    cout << "\nWhile loop\n";

    int num = 1;

    while (num <= 5)
    {
        cout<<num<<endl;
        num++;
    }

    return 0;
}