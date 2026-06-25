#include <iostream>
#include <string>
using namespace std;

int main()
{
    string code;
    int attempts = 0;
    bool accessGranted = false;

    while (attempts < 3 && accessGranted == false)
    {
        attempts++;
        cout << "Enter laboratory access code (Attempt " << attempts << " of 3): ";
        cin >> code;

        if (code == "BEE208")
        {
            cout << "Access granted." << endl;
            accessGranted = true;
        }
        else
        {
            cout << "Incorrect code. Try again." << endl;
        }
    }

    if (accessGranted == false)
    {
        cout << "Access denied. Maximum attempts reached." << endl;
    }

    return 0;
}