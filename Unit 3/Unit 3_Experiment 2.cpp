#include <iostream>
using namespace std;

// Multiple Inheritance
class PersonalDetails
{
public:
    string name;
    int age;

    void getPersonalDetails()
    {
        cout << "Enter employee name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }
};

class SalaryDetails
{
public:
    float salary;

    void getSalaryDetails()
    {
        cout << "Enter salary: ";
        cin >> salary;
    }
};

class Employee : public PersonalDetails, public SalaryDetails
{
public:
    void displayEmployee()
    {
        cout << "\nEmployee Details:" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Salary: " << salary << endl;
    }
};

// Hierarchical Inheritance
class Shape
{
public:
    float length, width;

    void getDimensions()
    {
        cout << "Enter length: ";
        cin >> length;

        cout << "Enter width: ";
        cin >> width;
    }
};

class Rectangle : public Shape
{
public:
    void calculateArea()
    {
        cout << "Area of Rectangle: " << length * width << endl;
    }
};

class Circle : public Shape
{
public:
    float radius;

    void getRadius()
    {
        cout << "Enter radius: ";
        cin >> radius;
    }

    void calculateArea()
    {
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

int main()
{
    // Multiple Inheritance
    Employee e;

    cout << "----- Multiple Inheritance -----" << endl;

    e.getPersonalDetails();
    e.getSalaryDetails();
    e.displayEmployee();

    // Hierarchical Inheritance
    cout << "\n----- Hierarchical Inheritance -----" << endl;

    Rectangle r;
    cout << "\nRectangle Details:" << endl;
    r.getDimensions();
    r.calculateArea();

    Circle c;
    cout << "\nCircle Details:" << endl;
    c.getRadius();
    c.calculateArea();

    return 0;
}
