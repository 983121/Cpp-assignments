#include <iostream>
using namespace std;

// Hybrid Inheritance using Virtual Base Class
class Person
{
public:
    string name;

    void getName()
    {
        cout << "Enter name: ";
        cin >> name;
    }

    void displayName()
    {
        cout << "Name: " << name << endl;
    }
};

class Student : virtual public Person
{
public:
    int rollNo;

    void getRollNo()
    {
        cout << "Enter roll number: ";
        cin >> rollNo;
    }
};

class Employee : virtual public Person
{
public:
    int empId;

    void getEmpId()
    {
        cout << "Enter employee ID: ";
        cin >> empId;
    }
};

class TeachingAssistant : public Student, public Employee
{
public:
    void display()
    {
        displayName();
        cout << "Roll Number: " << rollNo << endl;
        cout << "Employee ID: " << empId << endl;
    }
};

// Ambiguity Resolution using Scope Resolution Operator
class Base
{
public:
    void display()
    {
        cout << "Base class display function" << endl;
    }
};

class First : public Base
{
public:
    void display()
    {
        cout << "First class display function" << endl;
    }
};

class Second : public Base
{
public:
    void display()
    {
        cout << "Second class display function" << endl;
    }
};

class Derived : public First, public Second
{
};

int main()
{
    // Hybrid Inheritance
    TeachingAssistant t;

    cout << "----- Hybrid Inheritance -----" << endl;

    t.getName();
    t.getRollNo();
    t.getEmpId();

    cout << "\nTeaching Assistant Details:" << endl;
    t.display();

    // Ambiguity Resolution
    cout << "\n----- Ambiguity Resolution -----" << endl;

    Derived d;

    d.First::display();
    d.Second::display();

    return 0;
}
