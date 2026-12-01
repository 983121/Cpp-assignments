#include <iostream>
using namespace std;

// Abstract Class
class Shape
{
public:
    virtual void calculateArea() = 0;
};

// Derived Class
class Rectangle : public Shape
{
public:
    float length, width;

    void getData()
    {
        cout << "Enter length: ";
        cin >> this->length;

        cout << "Enter width: ";
        cin >> this->width;
    }

    void calculateArea()
    {
        cout << "Area of Rectangle: "
             << length * width << endl;
    }
};

int main()
{
    // Pointer to Object
    Rectangle *ptr;

    // Dynamic Memory Allocation
    ptr = new Rectangle;

    cout << "----- Pointers and this Pointer -----" << endl;

    ptr->getData();
    ptr->calculateArea();

    // Displaying object address
    cout << "Object Address: " << ptr << endl;

    // Releasing Memory
    delete ptr;

    return 0;
}
