#include <iostream>
using namespace std;

int main()
{
    int age;
    char citizen;

    cout << "Enter age: ";
    cin >> age;

    cout << "Are you an Indian citizen (Y/N): ";
    cin >> citizen;

    if (age >= 18)
    {
        if (citizen == 'Y' || citizen == 'y')
        {
            cout << "Eligible for voting";
        }
        else
        {
            cout << "Not eligible for voting";
        }
    }
    else
    {
        cout << "Age is below 18";
    }

    return 0;
}
