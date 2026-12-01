#include <iostream>
using namespace std;

// Bank Class
class Bank
{
public:
    float balance;

    Bank()
    {
        balance = 5000;
    }

    void withdraw(float amount)
    {
        if (amount <= 0)
            throw "Invalid withdrawal amount!";

        if (amount > balance)
            throw amount;

        balance = balance - amount;

        cout << "Withdrawal successful!" << endl;
        cout << "Remaining Balance: " << balance << endl;
    }
};

int main()
{
    // Divide by Zero Exception
    int a, b;

    cout << "----- Divide by Zero -----" << endl;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    try
    {
        if (b == 0)
            throw "Division by zero is not allowed!";

        cout << "Result: " << (float)a / b << endl;
    }
    catch (const char *msg)
    {
        cout << "Exception: " << msg << endl;
    }

    // Bank Withdrawal Exception
    cout << "\n----- Bank Withdrawal -----" << endl;

    Bank account;
    float amount;

    cout << "Current Balance: " << account.balance << endl;
    cout << "Enter withdrawal amount: ";
    cin >> amount;

    try
    {
        account.withdraw(amount);
    }
    catch (const char *msg)
    {
        cout << "Exception: " << msg << endl;
    }
    catch (float amount)
    {
        cout << "Exception: Insufficient balance!" << endl;
        cout << "Requested Amount: " << amount << endl;
    }

    // Multiple Exception Conditions
    cout << "\n----- Multiple Exception Handling -----" << endl;

    int choice;

    cout << "Enter a number (1, 2 or 3): ";
    cin >> choice;

    try
    {
        if (choice == 1)
            throw 10;

        else if (choice == 2)
            throw 5.5;

        else if (choice == 3)
            throw "Invalid operation!";

        else
            cout << "No exception occurred." << endl;
    }
    catch (int x)
    {
        cout << "Integer Exception: " << x << endl;
    }
    catch (double x)
    {
        cout << "Double Exception: " << x << endl;
    }
    catch (const char *msg)
    {
        cout << "String Exception: " << msg << endl;
    }

    return 0;
}
