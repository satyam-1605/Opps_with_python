#include<iostream>
#include<string>
using namespace std;


class Student{

public:
int id;
int age;
string name;
int nos;

Student()
{
    cout<<"Default constructor called "<<endl;        
}
Student(int id, int age, string name, int nos) // Parameterized constructor
{
    this->id=id;
    this->age=age;
    this->name=name;
    this->nos=nos;
    cout<<"Parameterized constructor called"<<endl;
}

Student(const Student &s) // Copy constructor
{
    this->id=s.id;
    this->age=s.age;
    this->name=s.name;
    this->nos=s.nos;
    cout<<"Copy constructor called"<<endl;
}

void Study(){
    cout<<this->name<<" is studying"<<endl;
}

void sleeping(){
    cout<<this->name<<" is sleeping"<<endl;
}  
void bunk()
{
    cout<<this->name<<" is bunking"<<endl;}

~Student()
{
    cout<<"Destructor called for "<<this->name<<endl;  
}
    
};

int main(){

    Student s2;
    Student s1(1, 20, "John", 5); // stack memory allocation
    cout<<s1.name<<" is "<<s1.age<<" years old and has "<<s1.nos<<" nos"<<endl;
    Student C = s1; // Copy constructor called
    cout<<C.name<<" is "<<C.age<<" years old and has "<<C.nos<<" nos"<<endl;


    // Student *s1=new Student(1, 20, "John", 5);
    // cout<<s1->name<<" is "<<s1->age<<" years old and has "<<s1->nos<<" nos"<<endl;
    // s1->Study();
    // s1->sleeping();
    // delete s1;

    // Student s2(2, 21, "Alice", 4);
    // Student s3(3, 22, "Bob", 3);
    // s1.id=1;
    // s1.age=20;
    // s1.name="John";
    // s1.nos=5;
    // s1.Study();
    // s1.sleeping();
    // s1.bunk();

    // cout<<s1.name<<" is "<<s1.age<<" years old and has "<<s1.nos<<" nos"<<endl;

    return 0;

}
