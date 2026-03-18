// Default constructor example
#include<iostream>
using namespace std;

class Student
{
public:
    string name;

    Student()
    {
        name = "Ali";
    }

    void show()
    {
        cout<<"Name: "<<name;
    }
};
int main()
{
    Student s;

    s.show();
    return 0;
}