// Parameterized constructor example

#include<iostream>
using namespace std;
class Student
{
public:
    string name;
    int marks;

    Student(string n, int m)
    {
        name = n;
        marks = m;
    }

    void show()
    {
        cout<<name<<" "<<marks;
    }
};

int main()
{
    Student s("Ali", 80);

    s.show();
    return 0;
}