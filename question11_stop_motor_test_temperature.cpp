#include <iostream>
using namespace std;

int main()
{
    double temperature;

    cout << "Enter motor temperature reading (degrees Celsius): ";
    cin >> temperature;

    while (temperature <= 90)
    {
        cout << "Temperature is safe. Continue motor test." << endl;
        cout << "Enter next motor temperature reading (degrees Celsius): ";
        cin >> temperature;
    }

    cout << "Motor temperature unsafe. Stop motor test." << endl;

    return 0;
}