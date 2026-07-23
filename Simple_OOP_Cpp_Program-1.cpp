#include <iostream>
using namespace std;

class Student
{
public:
    int rollNo;
    string name;

    void getData()
    {
        cout << "Enter Roll No: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;
    }

    void displayData()
    {
        cout << "\nStudent Details:" << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }
};

int main()
{
    Student s;

    s.getData();
    s.displayData();

    return 0;
}
