#include <iostream>
using namespace std;

// Function Overloading
class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    float add(float a, float b)
    {
        return a + b;
    }

    int add(int a, int b, int c)
    {
        return a + b + c;
    }
};

// Operator Overloading
class Distance
{
public:
    int feet;
    int inches;

    void getDistance()
    {
        cout << "Enter feet: ";
        cin >> feet;

        cout << "Enter inches: ";
        cin >> inches;
    }

    void display()
    {
        cout << feet << " feet " << inches << " inches" << endl;
    }

    Distance operator+(Distance d)
    {
        Distance temp;

        temp.feet = feet + d.feet;
        temp.inches = inches + d.inches;

        if (temp.inches >= 12)
        {
            temp.feet += temp.inches / 12;
            temp.inches = temp.inches % 12;
        }

        return temp;
    }
};

int main()
{
    // Function Overloading
    Calculator c;

    cout << "----- Function Overloading -----" << endl;

    cout << "Addition of two integers: "
         << c.add(10, 20) << endl;

    cout << "Addition of two floats: "
         << c.add(5.5f, 4.5f) << endl;

    cout << "Addition of three integers: "
         << c.add(10, 20, 30) << endl;

    // Operator Overloading
    cout << "\n----- Operator Overloading -----" << endl;

    Distance d1, d2, d3;

    cout << "\nEnter first distance:" << endl;
    d1.getDistance();

    cout << "\nEnter second distance:" << endl;
    d2.getDistance();

    d3 = d1 + d2;

    cout << "\nFirst Distance: ";
    d1.display();

    cout << "Second Distance: ";
    d2.display();

    cout << "Total Distance: ";
    d3.display();

    return 0;
}
