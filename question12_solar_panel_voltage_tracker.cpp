#include <iostream>
using namespace std;

int main()
{
    double voltage;

    cout << "Enter solar panel voltage reading (V): ";
    cin >> voltage;

    while (voltage >= 18)
    {
        cout << "Voltage is at operating level. Continue monitoring." << endl;
        cout << "Enter next solar panel voltage reading (V): ";
        cin >> voltage;
    }

    cout << "Solar panel voltage below operating level." << endl;

    return 0;
}