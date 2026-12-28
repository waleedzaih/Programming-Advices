#include <iostream>
#include <string>
using namespace std;

string readName()
{
    string name;
    cout << "What is your name?: ";
    getline(cin, name);
    return name;
}

void printName(string name)
{
    cout << "Hello, " << name << endl;
}

int main()
{

    printName(readName());

    return 0;
}