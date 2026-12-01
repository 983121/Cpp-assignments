#include <iostream>
using namespace std;

// Class Template
template <class T>
class Calculator
{
public:
    T a, b;

    void getData()
    {
        cout << "Enter two numbers: ";
        cin >> a >> b;
    }

    void add()
    {
        cout << "Addition: " << a + b << endl;
    }

    void subtract()
    {
        cout << "Subtraction: " << a - b << endl;
    }

    void multiply()
    {
        cout << "Multiplication: " << a * b << endl;
    }

    void divide()
    {
        if (b != 0)
            cout << "Division: " << a / b << endl;
        else
            cout << "Division by zero is not possible." << endl;
    }
};

int main()
{
    // Integer Calculator
    cout << "----- Integer Calculator -----" << endl;

    Calculator<int> c1;
    c1.getData();

    c1.add();
    c1.subtract();
    c1.multiply();
    c1.divide();

    // Float Calculator
    cout << "\n----- Float Calculator -----" << endl;

    Calculator<float> c2;
    c2.getData();

    c2.add();
    c2.subtract();
    c2.multiply();
    c2.divide();

    return 0;
}
