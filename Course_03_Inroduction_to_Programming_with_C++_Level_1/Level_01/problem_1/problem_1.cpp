#include <iostream>
using namespace std;

struct stContact
{
    string email;
    string phone;
    int id;
};

struct stStudent
{
    int gpa;
    string name;
    float marks;
    stContact contact;
};

int main()
{
    stStudent student;

    student.name = "Waleed Zeeh";
    student.marks = 800.0;
    student.gpa = student.marks / 13.0;
    student.contact.email = "waleed.zeeh@example.com";
    student.contact.phone = "123-456-7890";
    student.contact.id = 17668;

    cout << "Student Name: " << student.name << endl;
    cout << "Student Marks: " << student.marks << endl;
    cout << "Student GPA: " << student.gpa << endl;
    cout << "Student Email: " << student.contact.email << endl;
    cout << "Student Phone: " << student.contact.phone << endl;
    cout << "Student ID: " << student.contact.id << endl;

    return 0;
}
