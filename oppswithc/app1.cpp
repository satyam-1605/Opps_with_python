#include <iostream>
using namespace std;

class Student
{
public:
    int *marks;

    Student(int x)
    {
        marks = new int;
        *marks = x;
    }

    // Deep Copy Constructor
    Student(const Student &s)
    {
        marks = new int;
        *marks = *(s.marks);

        cout << "Deep Copy Constructor\n";
    }

    ~Student()
    {
        delete marks;
    }
};

int main()
{
    Student s1(95);

    Student s2 = s1;

    *s2.marks = 50;

    cout << *s1.marks << endl;
    cout << *s2.marks << endl;
}
/* A simple analogy

Imagine a house:

The house is the data in heap memory.
The address written on paper is the pointer.
Shallow copy

You photocopy the paper with the house address.

Person A -> House #15
Person B -> House #15

Both people have the same address. If one person demolishes the house, the other person's address now points to nothing.

Deep copy

Instead of copying the address, you build a new identical house.

Person A -> House #15
Person B -> House #27

Now each person owns a separate house. Changes or destruction of one house do not affect the other.

This is why, whenever your class owns dynamically allocated memory (or other exclusive resources), you usually need a custom copy constructor that performs a deep copy rather than relying on the compiler's default shallow copy.*/
