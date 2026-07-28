#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    static string college;
};

// Definition of static member
string Student::college = "ABC University";

int main()
{
    Student s1, s2;

    s1.name = "John";
    s2.name = "Alice";

    cout << Student::college << endl;
}