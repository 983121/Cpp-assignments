#include <iostream>
using namespace std;

// Base Class
class Shape
{
public:
    virtual void calculateArea()
    {
        cout << "Area of Shape" << endl;
    }
};

// Derived Class - Circle
class Circle : public Shape
{
public:
    float radius;

    void calculateArea()
    {
        cout << "Enter radius of circle: ";
        cin >> radius;

        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

// Derived Class - Rectangle
class Rectangle : public Shape
{
public:
    float length, width;

    void calculateArea()
    {
        cout << "Enter length of rectangle: ";
        cin >> length;

        cout << "Enter width of rectangle: ";
        cin >> width;

        cout << "Area of Rectangle: " << length * width << endl;
    }
};

int main()
{
    Shape *ptr;

    Circle c;
    Rectangle r;

    cout << "----- Runtime Polymorphism -----" << endl;

    cout << "\nCircle:" << endl;
    ptr = &c;
    ptr->calculateArea();

    cout << "\nRectangle:" << endl;
    ptr = &r;
    ptr->calculateArea();

    return 0;
}
