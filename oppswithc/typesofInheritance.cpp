#include <iostream>
using namespace std;

/*====================================================
            1. Single Inheritance
====================================================*/

class Animal
{
public:
    void eat()
    {
        cout << "Animal is eating" << endl;
    }
};

class Dog : public Animal
{
public:
    void bark()
    {
        cout << "Dog is barking" << endl;
    }
};

/*====================================================
            2. Multiple Inheritance
====================================================*/

class Father
{
public:
    void fatherSkill()
    {
        cout << "Father knows Programming" << endl;
    }
};

class Mother
{
public:
    void motherSkill()
    {
        cout << "Mother knows Cooking" << endl;
    }
};

class Child : public Father, public Mother
{
public:
    void childSkill()
    {
        cout << "Child knows Both Skills" << endl;
    }
};

/*====================================================
            3. Multilevel Inheritance
====================================================*/

class Grandfather
{
public:
    void house()
    {
        cout << "Grandfather owns a House" << endl;
    }
};

class Parent : public Grandfather
{
public:
    void car()
    {
        cout << "Parent owns a Car" << endl;
    }
};

class GrandChild : public Parent
{
public:
    void bike()
    {
        cout << "GrandChild owns a Bike" << endl;
    }
};

/*====================================================
            4. Hierarchical Inheritance
====================================================*/

class Vehicle
{
public:
    void start()
    {
        cout << "Vehicle Started" << endl;
    }
};

class Car : public Vehicle
{
public:
    void drive()
    {
        cout << "Car is Driving" << endl;
    }
};

class Bike : public Vehicle
{
public:
    void ride()
    {
        cout << "Bike is Riding" << endl;
    }
};

/*====================================================
            5. Hybrid Inheritance
(Hierarchical + Multiple Inheritance)
====================================================*/

class Person
{
public:
    void name()
    {
        cout << "I am a Person" << endl;
    }
};

class Student : public Person
{
public:
    void study()
    {
        cout << "I am Studying" << endl;
    }
};

class Employee
{
public:
    void work()
    {
        cout << "I am Working" << endl;
    }
};

class Intern : public Student, public Employee
{
public:
    void internship()
    {
        cout << "I am an Intern" << endl;
    }
};

/*====================================================
                    Main Function
====================================================*/

int main()
{
    cout << "========== 1. Single Inheritance ==========\n";
    Dog d;
    d.eat();
    d.bark();

    cout << "\n========== 2. Multiple Inheritance ==========\n";
    Child c;
    c.fatherSkill();
    c.motherSkill();
    c.childSkill();

    cout << "\n========== 3. Multilevel Inheritance ==========\n";
    GrandChild gc;
    gc.house();
    gc.car();
    gc.bike();

    cout << "\n========== 4. Hierarchical Inheritance ==========\n";
    Car car;
    Bike bike;

    car.start();
    car.drive();

    cout << endl;

    bike.start();
    bike.ride();

    cout << "\n========== 5. Hybrid Inheritance ==========\n";
    Intern i;
    i.name();
    i.study();
    i.work();
    i.internship();

    return 0;
}