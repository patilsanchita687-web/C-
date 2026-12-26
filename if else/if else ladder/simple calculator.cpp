#include <iostream>
using namespace std;

int main()
{
    int a, b, choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1)
    {
        cout << "Addition = " << a + b;
    }
    else if (choice == 2)
    {
        cout << "Subtraction = " << a - b;
    }
    else if (choice == 3)
    {
        cout << "Multiplication = " << a * b;
    }
    else if (choice == 4)
    {
        if (b != 0)
            cout << "Division = " << (float)a / b;
        else
            cout << "Cannot divide by zero";
    }
    else
    {
        cout << "Invalid Choice";
    }

    return 0;
}
