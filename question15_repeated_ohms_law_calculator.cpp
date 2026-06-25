#include <iostream>
using namespace std;

int main()
{
    double voltage, current, resistance;
    char choice;

    do
    {
        cout << "Enter voltage (V): ";
        cin >> voltage;
        cout << "Enter current (A): ";
        cin >> current;

        resistance = voltage / current;
        cout << "Resistance = " << resistance << " Ohms" << endl;

        cout << "Do you want to continue? (Y/N): ";
        cin >> choice;
        cout << endl;

    } while (choice == 'Y' || choice == 'y');

    cout << "Programme ended." << endl;

    return 0;
}