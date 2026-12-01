#include <iostream>
using namespace std;

// Single Inheritance
class Person
{
public:
    string name;
    int age;

    void getPerson()
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }

    void displayPerson()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person
{
public:
    int rollNo;

    void getStudent()
    {
        getPerson();

        cout << "Enter Roll Number: ";
        cin >> rollNo;
    }

    void displayStudent()
    {
        displayPerson();
        cout << "Roll Number: " << rollNo << endl;
    }
};

// Multilevel Inheritance
class Vehicle
{
public:
    string brand;

    void getVehicle()
    {
        cout << "Enter vehicle brand: ";
        cin >> brand;
    }
};

class Car : public Vehicle
{
public:
    string model;

    void getCar()
    {
        getVehicle();

        cout << "Enter car model: ";
        cin >> model;
    }
};

class ElectricCar : public Car
{
public:
    int battery;

    void getElectricCar()
    {
        getCar();

        cout << "Enter battery capacity (kWh): ";
        cin >> battery;
    }

    void displayElectricCar()
    {
        cout << "\nVehicle Brand: " << brand << endl;
        cout << "Car Model: " << model << endl;
        cout << "Battery Capacity: " << battery << " kWh" << endl;
    }
};

int main()
{
    Student s;

    cout << "----- Single Inheritance -----" << endl;
    s.getStudent();

    cout << "\nStudent Details:" << endl;
    s.displayStudent();

    ElectricCar e;

    cout << "\n----- Multilevel Inheritance -----" << endl;
    e.getElectricCar();

    cout << "\nElectric Car Details:" << endl;
    e.displayElectricCar();

    return 0;
}
