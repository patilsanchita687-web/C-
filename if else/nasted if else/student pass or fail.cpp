#include <iostream>
using namespace std;

int main()
{
    int marks;

    cout << "Enter marks: ";
    cin >> marks;

    if (marks >= 35)
    {
        if (marks >= 75)
        {
            cout << "Grade A";
        }
        else
        {
            cout << "Grade B";
        }
    }
    else
    {
        cout << "Fail";
    }

    return 0;
}
