#include <iostream>
using namespace std;

int main()
{
    double voltage, current, power;
    char choice;

    do
    {
        cout << "Enter voltage (V): ";
        cin >> voltage;
        cout << "Enter current (A): ";
        cin >> current;

        power = voltage * current;
        cout << "DC Power = " << power << " W" << endl;

        cout << "Do you want to perform another calculation? (Y/N): ";
        cin >> choice;
        cout << endl;

    } while (choice == 'Y' || choice == 'y');

    cout << "Programme ended." << endl;

    return 0;
}