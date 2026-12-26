#include <iostream>
using namespace std;

int main()
{
    int num;

    cout << "Enter number: ";
    cin >> num;

    if (num >= 0)
    {
        if (num == 0)
        {
            cout << "Number is Zero";
        }
        else
        {
            cout << "Positive Number";
        }
    }
    else
    {
        cout << "Negative Number";
    }

    return 0;
}
