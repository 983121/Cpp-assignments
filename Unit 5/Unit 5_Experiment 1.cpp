#include <iostream>
using namespace std;

// Function Template to find Maximum
template <class T>
T findMax(T a, T b)
{
    return (a > b) ? a : b;
}

// Function Template to find Minimum
template <class T>
T findMin(T a, T b)
{
    return (a < b) ? a : b;
}

// Function Template to Swap Values
template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 10, b = 20;

    cout << "----- Integer Values -----" << endl;
    cout << "Maximum: " << findMax(a, b) << endl;
    cout << "Minimum: " << findMin(a, b) << endl;

    cout << "\nBefore Swapping: a = " << a << ", b = " << b << endl;
    swapValues(a, b);
    cout << "After Swapping: a = " << a << ", b = " << b << endl;

    float x = 5.5, y = 2.5;

    cout << "\n----- Float Values -----" << endl;
    cout << "Maximum: " << findMax(x, y) << endl;
    cout << "Minimum: " << findMin(x, y) << endl;

    cout << "\nBefore Swapping: x = " << x << ", y = " << y << endl;
    swapValues(x, y);
    cout << "After Swapping: x = " << x << ", y = " << y << endl;

    char p = 'A', q = 'Z';

    cout << "\n----- Character Values -----" << endl;
    cout << "Maximum: " << findMax(p, q) << endl;
    cout << "Minimum: " << findMin(p, q) << endl;

    cout << "\nBefore Swapping: p = " << p << ", q = " << q << endl;
    swapValues(p, q);
    cout << "After Swapping: p = " << p << ", q = " << q << endl;

    return 0;
}
