#include <iostream>
using namespace std;

int main()
{
    int marks;

    cout << "Enter your marks: ";
    cin >> marks;

    if (marks >= 35)
    {
        cout << "You are Pass";
    }
    else
    {
        cout << "You are Fail";
    }

    return 0;
}
